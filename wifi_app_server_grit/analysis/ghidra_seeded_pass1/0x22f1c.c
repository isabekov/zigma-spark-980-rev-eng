
undefined4 wifi_app_msg_send(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if ((&DAT_0002d1f0)[iVar2 * 2] == param_1) {
                    /* WARNING: Could not recover jumptable at 0x00022f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&DAT_0002d1f4)[iVar2 * 2])(param_2,param_3);
      return uVar1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xc);
  return 0xffffffff;
}

