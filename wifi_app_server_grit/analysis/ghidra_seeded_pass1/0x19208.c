
undefined4 recv_data(uint param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 5) && ((&DAT_00028621)[param_1] != '\0')) {
    uVar1 = wifi_app_msg_send();
    return uVar1;
  }
  return 0;
}

