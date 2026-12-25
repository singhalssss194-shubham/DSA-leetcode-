class Solution {
public:
    int flipLights(int n, int presses) {
     

    // if i press the any buttopn twice it will come out tp  it's original state
    // p1p1  ,p2p2 , p3p3 , p4p4
   

    if(presses == 0){
        return 1;
    }
    
    else if(n == 1){
        return 2; 
        
    }

    else if(n==2){
        return  (presses == 1)? 3 :4;
    }

    else{
        if(presses == 1){
            return 4;
        }
         return (presses == 2)? 7 :8;
    }
  return n;
    }
};