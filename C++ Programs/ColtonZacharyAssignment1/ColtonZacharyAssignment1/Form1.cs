using System;
using System.Net.Http;
using System.Threading.Tasks;
using System.Windows.Forms;
using System.Xml.Linq;
using Newtonsoft.Json.Linq;

namespace WeatherApp
{
    public partial class MainForm : Form
    {
        // API key for OpenWeatherMap (Replace with your actual API key)
        private const string API_KEY = "YOUR_API_KEY";
        private const string BASE_URL = "https://api.openweathermap.org/data/2.5/forecast?q={0}&cnt=7&units=metric&appid=" + API_KEY;

        // UI Components
        private TextBox txtCity;
        private Button btnSearch;
        private ListBox lstForecast;

        public MainForm()
        {
            InitializeComponent();
            SetupUI();
        }

        private void SetupUI()
        {
            // TextBox for city input
          // txtCity = new TextBox
            {
                Location = new System.Drawing.Point(20, 20),
                Size = new System.Drawing.Size(200, 30)
            };

            // Button for searching weather
          //  btnSearch = new Button
            {
                Text = "Search",
                Location = new System.Drawing.Point(230, 20),
                Size = new System.Drawing.Size(75, 30)
            };
          //  btnSearch.Click += btnSearch_Click;

            // ListBox for displaying weather forecast
            lstForecast = new ListBox
            {
                Location = new System.Drawing.Point(20, 60),
                Size = new System.Drawing.Size(285, 150)
            };

            // Add controls to the form
          //  Controls.Add(txtCity);
          //  Controls.Add(btnSearch);
          //  Controls.Add(lstForecast);
        }

        // Event handler for search button click
        private async void btnSearch_Click(object sender, EventArgs e)
        {
            string city = //txtCity.Text.Trim();
            if (!string.IsNullOrEmpty(city))
            {
                await GetWeatherData(city);
            }
            else
            {
                MessageBox.Show("Please enter a location.", "Error", MessageBoxButtons.OK, MessageBoxIcon.Warning);
            }
        }

        // Method to fetch weather data from OpenWeatherMap API
        private async Task GetWeatherData(string city)
        {
            using (HttpClient client = new HttpClient())
            {
                string url = string.Format(BASE_URL, city);
                HttpResponseMessage response = await client.GetAsync(url);

                if (response.IsSuccessStatusCode)
                {
                    string json = await response.Content.ReadAsStringAsync();
                    ParseWeatherData(json);
                }
                else
                {
                    MessageBox.Show("Could not retrieve weather data. Check the location and try again.", "Error", MessageBoxButtons.OK, MessageBoxIcon.Error);
                }
            }
        }

        // Method to parse and display weather data in the UI
        private void ParseWeatherData(string json)
        {
            JObject data = JObject.Parse(json);
            lstForecast.Items.Clear(); // Clear previous results

            foreach (var day in data["list"])
            {
                string date = DateTimeOffset.FromUnixTimeSeconds(day["dt"].Value<long>()).DateTime.ToShortDateString();
                string temp = day["temp"]["day"] + "°C";
                string weather = day["weather"][0]["description"].ToString();

                // Use Invoke to update ListBox on the UI thread
                lstForecast.Invoke((Action)(() =>
                {
                    lstForecast.Items.Add($"{date}: {temp}, {weather}");
                }));
            }
        }
    }
}

