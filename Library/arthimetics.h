
int mult(int x ,int y){

    int mult = 0;
    return mult = x * y;
    
}

int add(int x ,int y){

    int add = 0;
    return add = x + y;
    
}

int sub(int x ,int y){

    int sub = 0;
    return sub = x - y;
    
}

int div(int x ,int y){

    int div = 0;
    return div = x / y;
    
}
int mod(int x, int y ){

    int mod = x % y;
    return mod;
}


double Dmult(double x ,double y){

    int mult = x * y;
    return mult ;
    
}

double Dadd(double x ,double y){

    int add = x + y;
    return add;
    
}

double Dsub(double x ,double y){

    double sub = x - y;
    return sub ;
    
}

//simple divide 
double Ddiv(double x ,double y){

    double div = x / y;
    return div ;
    
}

float triple(float n)
{
    n = n * 3;
    return n;
}

int power(int x, int y){
    
    if(y!= 0 && y > 0){
        for(int i = 1; i < y; i++) {
            x = x * x;
        }
        return x;
    } 

    else if( y == 0 ) {
        x = x / x;
        return x;
    }

    else if(y < 0){
        
        for(int i = 1; i > y; i++) {

            x = x / x;
        }
        return x;
        
    }

    else{
        return x+y;
    }
    
     
}


double power2(double n){
    n = n*n;
    return n; 
}

double power3(double n){
    n = power2(n) * n   ;
    return n; 
}