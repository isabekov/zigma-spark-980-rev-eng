
void inform_upgrade_state
               (undefined4 param_1,undefined3 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_6 [2];
  
  send_packet(0xb,auStack_6 + -3,1,param_4,param_1,CONCAT13((char)param_1,param_2));
  return;
}

