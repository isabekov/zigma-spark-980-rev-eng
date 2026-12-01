
void FUN_000f30f8(void *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_00470cc8._2_2_;
  uVar1 = 0x8000 - uVar2 & 0xffff;
  if (uVar1 < param_2) {
    uVar1 = (param_2 & 0xffff) - uVar1 & 0xffff;
    memcpy(&DAT_00468cc8 + uVar2,param_1,param_2 - uVar1);
    if (uVar1 != 0) {
      memcpy(&DAT_00468cc8,(void *)((int)param_1 + (param_2 - uVar1)),uVar1);
      goto LAB_000f3132;
    }
  }
  else {
    memcpy(&DAT_00468cc8 + uVar2,param_1,param_2);
  }
  uVar1 = uVar2 + (param_2 & 0xffff) & 0xffff;
LAB_000f3132:
  DAT_00470cc8._2_2_ = (ushort)uVar1 & 0x7fff;
  return;
}

