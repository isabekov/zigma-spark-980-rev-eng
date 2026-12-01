
undefined4 FUN_0001b674(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  byte local_14;
  byte local_13;
  byte local_12;
  byte local_11;
  
  if ((param_2 == 0) || (param_3 == (char *)0x0)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = sys_cat_file(param_1,param_3,0x24);
    if (iVar1 == 0) {
      sys_log(1,"get voice uuid from file: %s",param_3);
      uVar2 = 0;
    }
    else {
      __isoc99_sscanf(param_2,"%d.%d.%d.%d",&local_14,&local_13,&local_12,&local_11);
      uVar2 = 0;
      snprintf(param_3,0x24,"%03d%03d%03d%03d",(uint)local_14,(uint)local_13,(uint)local_12,
               (uint)local_11);
      sys_log(1,"get voice uuid from version: %s",param_3);
    }
  }
  return uVar2;
}

