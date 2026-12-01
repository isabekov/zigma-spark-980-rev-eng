
int recv_data(uint param_1,void *param_2,void *param_3)

{
  int iVar1;
  
  if ((param_1 < 5) && ((byte)(&DAT_00028621)[param_1] != 0)) {
    iVar1 = wifi_app_msg_send((uint)(byte)(&DAT_00028621)[param_1],param_2,param_3);
    return iVar1;
  }
  return 0;
}

