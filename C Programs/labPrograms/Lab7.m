%lab7.m
%Colton Zachary
disp("Quadratic Polynomial Operation");
A = input('A = ');
B = input('B = ');
C = input('C = ');
disp("What would you like to do?")
disp("1. Plot the function?");
disp("2. Find roots?");
disp("3. Create table");
choice = input('Your choice is ');
if (choice == 1 )
    x = input('Enter range :');%Create a verctor x
    y = A*x.^2+B*x+C;

    plot(x,y); 
    ylabel('y(x)') %y-axis label
    title(sprintf('y(x) = %.2fx^2 + %.2fx + %.2f',A,B,C))%plot title
    grid on
    
elseif (choice == 2)
    z = roots([A B C]) 

elseif (choice == 3)
    x = input('Enter range :'); %Create a verctor x
    y = A*x.^2+B*x+C;
    z = [x' y']

end