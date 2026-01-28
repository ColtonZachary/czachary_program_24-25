//
//  Function.h
//  test
//
//  Created by Colton Zachary on 4/29/25.
//
/*** STAT FUNCTIONS FOR 1D Data ***/

/*  Mean function with npts is the number of the data */

double mean(double x[], int npts)
{
   int k;
   double sum=0;

   for(k=0;k<=npts-1;k++)
   sum+=x[k];

   return sum/npts;
}

/* end */

/*  Standard deviation function with npts is the number of the data */

double std_dev(double x[],int npts)
{
    int k;
    double sum=0,mu;
    double mean(double x[],int npts);

    mu = mean(x,npts);
    for(k=0;k<=npts-1;k++)
      sum += (x[k]-mu)*(x[k]-mu);

    return sqrt(sum/(npts-1));
}
/* Maximum value with npts is the number of the data */
double max_data(double x[],int npts)
{
    int i;
    double maxval=x[0];
    for(i=1;i<npts;i++)
        if(x[i]>maxval)
            maxval = x[i];
   return maxval;
}
/* Minimum value with npts is the number of the data */
double min_data(double x[],int npts)
{
    int i;
    double minval=x[0];
    for(i=1;i<npts;i++)
        if(x[i]<minval)
            minval = x[i];
   return minval;
}

/****STAT FUNCTIONS FOR 2D data ****/

/*  Column mean function with npts is the number of data processed  */

double col_mean(double x[NROWS][NCOLS], int npts, int col)
{
   int k;
   double sum=0;

   for(k=0;k<=npts-1;k++)
     sum+=x[k][col];

   return sum/npts;
}

/* end */


/*  Column standard deviation function with npts is the number of data processed */

double col_std_dev(double x[NROWS][NCOLS], int npts, int col)
{
    int k;
    double sumvar=0;
    double col_mean(double x[NROWS][NCOLS], int npts, int col);

    for(k=0;k<=npts-1;k++)
       sumvar+=((col_mean(x, npts, col)-x[k][col])*(col_mean(x,npts,col)-x[k][col]));

    return sqrt(sumvar/(npts-1));
}


/* Function to calculate mean of data in a certain column               */
/* NROWS and NCOLS are the max row and column size of the data array.   */
/* col is column number of the data being calculated (starting from 1)  */
/* r1 is the first row number of data                                   */
/* r2 is the last row number of data                                    */

double col_mean(double x[NROWS][NCOLS], int r1, int r2, int col)
{
   int i;
   int npts = r2-r1+1;
   double sum=0;
   
   
   for(i=r1;i<=r2;i++)
       sum+=x[i-1][col-1];

   return sum/npts;
}


/* Function to calculate standard deviation of data in a certain column */
/* NROWS and NCOLS are the max row and column size of the data array.   */
/* col is column number of the data being calculated (starting from 1)  */
/* r1 is the first row number of data                                   */
/* r2 is the last row number of data                                    */

double col_stdev(double x[NROWS][NCOLS], int r1, int r2, int col)
{
   int i;
   int npts = r2-r1+1;
   double sum=0, colavg;
   double col_mean(double x[NROWS][NCOLS], int r1, int r2, int col);
   colavg = col_mean(x, r1, r2, col);


   for(i=r1;i<=r2;i++)
       sum+=(x[i-1][col-1]-colavg)*(x[i-1][col-1]-colavg);

   return sqrt(sum/(npts-1));
}
/* Function to find maximum value of data in a certain column           */
/* NROWS and NCOLS are the max row and column size of the data array.   */
/* col is column number of the data being calculated (starting from 1)  */
/* r1 is the first row number of data                                   */
/* r2 is the last row number of data                                    */

double col_max(double x[NROWS][NCOLS], int r1, int r2, int col)
{
   int i;
   int npts = r2-r1+1;
   double maxvalue;

   maxvalue = x[r1-1][col-1];
   for(i=r1+1;i<=r2;i++)
       if(x[i-1][col-1]>maxvalue)
           maxvalue = x[i-1][col-1];

   return maxvalue;
}



The following functions return various calculations for certain a certain row (details in comments)

/* Function to calculate mean of data in a certain row                     */
/* NROWS and NCOLS are the max row and column size of the data array.      */
/* row is row number of the data being calculated (starting from 1)     */
/* c1 is the first column number of data                                   */
/* c2 is the last column number of data                                    */

double row_mean(double x[NROWS][NCOLS], int c1, int c2, int row)
{
   int i;
   int npts = c2-c1+1;
   double sum=0;
   
   
   for(i=c1;i<=c2;i++)
       sum+=x[row-1][i-1];

   return sum/npts;
}


/* Function to calculate standard deviation of data in a certain row       */
/* NROWS and NCOLS are the max row and column size of the data array.      */
/* row is row number of the data being calculated (starting from 1)     */
/* c1 is the first column number of data                                   */
/* c2 is the last column number of data                                    */

double row_stdev(double x[NROWS][NCOLS], int c1, int c2, int row)
{
   int i;
   int npts = c2-c1+1;
   double sum=0, rowavg;
   double row_mean(double x[NROWS][NCOLS], int c1, int c2, int row);
   rowavg = row_mean(x, c1, c2, row);


   for(i=c1;i<=c2;i++)
       sum+=(x[row-1][i-1]-rowavg)*(x[row-1][i-1]-rowavg);

   return sqrt(sum/(npts-1));
}


/* Function to find maximum value of data in a certain row              */
/* NROWS and NCOLS are the max row and column size of the data array.   */
/* row is row number of the data being calculated (starting from 1)     */
/* c1 is the first column number of data                                */
/* c2 is the last column number of data                                 */

double row_max(double x[NROWS][NCOLS], int c1, int c2, int row)
{
   int i;
   int npts = c2-c1+1;
   double maxvalue;

   maxvalue = x[row-1][c1-1];
   for(i=c1-1;i<=c2;i++)
       if(x[row-1][i-1]>maxvalue)
           maxvalue = x[row-1][i-1];

   return maxvalue;
}


/*** FUNCTIONS FOR ERRORS AND DIFFERENCES ***/

/*  Percent Difference Function - (Requires the inclusion of the math.h library for fabs function)  */

double perdiff(double A, double B)
{
     return fabs(A-B)/((A+B)/2)*100;
}

/* end */

/*  Percent Error Function - (Requires the inclusion of the math.h library for fabs function) */

double pererr(double A, double B)
{
     return fabs(A-B)/A*100;
}


/*** FUNCTIONS FOR MATRICES ***/

int dot_product(int a[],int b[],int n)
{
  int k;
  int sum=0;
  
  for (k=0;k<n;k++)
     sum+= a[k]*b[k];
     
  return sum;
}

int det3by3(int a[N][N])
{
   int k;
   int sum;
   
   sum=(a[0][0]*a[1][1]*a[2][2])+(a[0][1]*a[1][2]*a[2][0])+(a[0][2]*a[1][0]*a[2][1])-(a[2][0]*a[1][1]*a[0][2])-(a[2][1]*a[1][2]*a[0][0])-(a[2][2]*a[1][0]*a[0][1]);
   
   return sum;
}

void transpose(int b[NROWS][NCOLS],int bt[NROWS][NCOLS])
{
   int i,j;
   
   for (i=0;i<NROWS;i++)
       for (j=0;j<NCOLS;j++)
           bt[j][i]=b[i][j];
       
   return;
}

void add(int a[NROWS][NCOLS],int b[NROWS][NCOLS],int c[NROWS][NCOLS])
{
   int i,j;
   
   for (i=0;i<NROWS;i++)
       for (j=0;j<NCOLS;j++)
           c[i][j]=a[i][j]+b[i][j];
       
   return;
}
void sub(int a[NROWS][NCOLS],int b[NROWS][NCOLS],int c[NROWS][NCOLS])
{
   int i,j;
   
   for (i=0;i<NROWS;i++)
       for (j=0;j<NCOLS;j++)
           c[i][j]=a[i][j]-b[i][j];
       
   return;
}
void printmat(int a[NROWS][NCOLS])
{
   int i,j;
   
   for(i=0;i<NROWS;i++)
   {
    for (j=0;j<NCOLS;j++)
      printf("%4d ",a[i][j]);
        printf("\n");
   }
   printf("\n");
   return;
}

void matrix_mult(int a[N][N],int b[N][N],int c[N][N])
{
   int i,j,k;
   
   for (i=0;i<N;i++)
       for (j=0;j<N;j++)
       {
          c[i][j] = 0;
          for (k=0;k<N;k++)
              c[i][j] += a[i][k]*b[k][j];
       }
}

/* SORTING */
void sort(double x[],int n)
{
  int k,j,m;
  double hold;
  
  for(k=0;k<=n-2;k++)
  {
    m = k;
    for(j=k+1;j<=n-1;j++)
        if(x[j] < x[m])
            m=j;
    hold = x[m];
    x[m] = x[k];
    x[k] = hold;
  }
  return;
}

