
int wifi_app_msg_send(int type,void *arg1,void *arg2)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&DAT_0002d1f0)[iVar1 * 2] == type) {
                    /* WARNING: Could not recover jumptable at 0x00022f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (*(code *)(&DAT_0002d1f4)[iVar1 * 2])(arg1,arg2);
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0xc);
  return -1;
}

