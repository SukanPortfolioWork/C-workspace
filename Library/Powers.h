/*
double pwrSqrt(double base, double exponent){

    double result = 0;
  
      for(double count = 0; count > exponent; count++){
        
        result = base/count;
        base = result; 
    }

    return result;

}
*/

double power(double base, double exponent){
    
    double result = 1;
  
    // condition if exponent is not zero and exponent is greater than 0


// works <<--
    if( exponent > 0)
    {
        for(int i = 0; i < exponent; i++) 
        { 
        result = result * base; 
        }
        return result;
    } 
// works -->>

// works <<--
    else if( exponent == 0 ) 
        { return result; }
// works -->>



    else if( exponent < 0 )
      
    { 
        for(int i = 0; i < -exponent; i++) { 
            result = result * base; 
        }
        
        return 1 / result; 
    }

    else 
        { return base + exponent; }
    
     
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

