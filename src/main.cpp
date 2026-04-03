#include "../hdr/people.hpp"
#include "../hdr/simulation.hpp"
#include "../hdr/cash_machine.hpp"


#define ALL_TIME 4320

int main()
{
    std::cout << sim::start_simulation( 
        /* number_cash_m = */ 4,
        /* max_size_queue = */ 10,
        /* initial_money_c_m = */ 5000000,
        /* work_ability = */ 10000,
        /* all_people = */ 300,
        /* percent_adult = */ 60,
        /* percent_homeless = */ 15,
        /* percent_senior = */ 5,
        /* percent_child = */ 20,
        /* delay_deposit_ad = */ 3,
        /* delay_withdraw_ad = */ 4,
        /* sec_per_user_ad = */ 100,
        /* max_money_ad = */ 10000,
        /* max_attemts = */ 2) << std::endl;
    
    return 0;
}

