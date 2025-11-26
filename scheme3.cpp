#include "scheme3.h"

#include "config.h"
#include "actions.h"

#include <thread>
#include <latch>

using namespace std;


void run_scheme3()
{
    using namespace config;

  
    static_assert(NT == 5, "Ця реалізація розрахована на NT == 5.");

    latch latch_a_done(1);

    latch latch_c_done(1);

    latch latch_i_ready(4);

    latch latch_j_ready(4);

    
    jthread t0([&]() {
     
        run_set('a', A_COUNT);

        
        latch_a_done.count_down();

        
        run_set('b', B_COUNT);

       
        run_set('e', E_COUNT);

        
        latch_i_ready.count_down();
        latch_j_ready.count_down();

        
        latch_i_ready.wait();

        
        run_set('i', I_COUNT);
        });

    
    jthread t1([&]() {
        
        latch_a_done.wait();

        
        run_set('c', C_COUNT);

       
        latch_c_done.count_down();

        
        latch_c_done.wait();

      
        run_set('f', F_COUNT);

        
        latch_i_ready.count_down();
        latch_j_ready.count_down();
        });

    
    jthread t2([&]() {
       
        latch_a_done.wait();

     
        run_set('d', D_COUNT);

        
        run_set('h', H_COUNT);

      
        latch_i_ready.count_down();
        latch_j_ready.count_down();
        });

  
    jthread t3([&]() {
        
        latch_c_done.wait();

        
        run_set('g', G_COUNT);

       
        latch_i_ready.count_down();
        latch_j_ready.count_down();
        });

  
    jthread t4([&]() {
       
        latch_j_ready.wait();

       
        run_set('j', J_COUNT);
        });

}
