
void CommVSLAM_vf19(int param_1,uint *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0xfb0);
  *param_2 = uVar2;
  if ((uVar2 & 3) == 0) {
    if ((int)(uVar2 << 0x1a) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 0xfc8);
      *param_3 = *(undefined4 *)(param_1 + 0xfc4);
      param_3[1] = uVar1;
      return;
    }
    if (-1 < (int)(uVar2 << 0x19)) {
      return;
    }
  }
  FUN_001fb5d8((float *)((float *)param_3),(float *)((float *)(param_3 + 1)));
  return;
}

