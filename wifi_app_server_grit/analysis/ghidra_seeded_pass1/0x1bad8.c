
void wifi_app_voice_enable_set
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00049d90 = (undefined1)param_1;
  sys_log(1,"set voice enable: %d",param_1,&DAT_00049d90,param_4);
  return;
}

