
void fwversion_get(void)

{
  int iVar1;
  byte local_2b;
  byte local_2a;
  byte local_29;
  undefined1 auStack_28 [32];
  
  iVar1 = access("/root/fwversion",4);
  if (iVar1 == 0) {
    iVar1 = sys_cat_file("/root/fwversion",auStack_28,0x20);
    if (iVar1 == 0) {
      __isoc99_sscanf(auStack_28,"%d.%d.%d",&local_2b,&local_2a,&local_29);
      sprintf(&DAT_00049ca8,"%d.%02d.%02d",(uint)local_2b,(uint)local_2a,(uint)local_29);
      sys_log(1,"get fwversion: %s",&DAT_00049ca8);
    }
    else {
      DAT_00049ca8 = 0;
      sys_log(3,"get fwversion FAILED");
    }
  }
  else {
    DAT_00049ca8 = 0;
  }
  return;
}

