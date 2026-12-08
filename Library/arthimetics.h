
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


double pwrSqrt(double base, double exponent){

    double result = 0;
  
      for(double count = 0; count > exponent; count++){
        
        result = base/count;
        base = result;
    }

    return result;

}


double power(double base, double exponent){
    
    if( exponent!= 0 && exponent > 0){
        for(int i = 1; i < exponent; i++) {
            base = base * base;
        }
        return base;
    } 

    else if( base == 0 ) {
        base = base / base;
        return base;
    }

    else if(exponent < 0){

        double rootvalue = pwrSqrt(base,exponent);
        return rootvalue;
        
    }

    else{
        return base + exponent;
    }
    
     
}



/*
double sqrt(double base, double exponent){
    double result = 0;
    
    for(int count = 0; count < exponent; count++){
        
        base = base/count;

    }

    return result = base;

}

*/

double power2(double n){
    n = n*n;
    return n; 
}

double power3(double n){
    n = power2(n) * n   ;
    return n; 
}

