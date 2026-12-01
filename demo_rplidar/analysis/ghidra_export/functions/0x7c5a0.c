
void FUN_0007c5a0(int param_1,float *param_2)

{
  short *psVar1;
  short *psVar2;
  uint in_fpscr;
  float fVar3;
  byte local_2bd;
  float local_2bc;
  float local_2b8;
  undefined4 local_2b4;
  float local_2b0;
  float local_2ac;
  undefined1 auStack_2a8 [288];
  short asStack_188 [180];
  
  local_2bc = 0.0;
  local_2b8 = 0.0;
  local_2bd = 0;
  FUN_0007c168((int)(param_1),(float *)(param_2),(void *)(auStack_2a8));
  psVar1 = (short *)(asStack_188);
  do {
    while( true ) {
      fVar3 = *param_2;
      param_2 = (float *)(param_2 + 1);
      in_fpscr = in_fpscr & 0xfffffff;
      if (2.0 <= fVar3) break;
      fVar3 = fVar3 * 10000.0;
      psVar2 = (short *)(psVar1 + 1);
      *psVar1 = (ushort)(0.0 < fVar3) * (short)(int)fVar3;
      psVar1 = (short *)(psVar2);
      if (psVar2 == asStack_188 + 0xb4) goto LAB_0007c604;
    }
    psVar2 = (short *)(psVar1 + 1);
    *psVar1 = 0;
    psVar1 = (short *)(psVar2);
  } while (psVar2 != asStack_188 + 0xb4);
LAB_0007c604:
  FUN_000a06b4((char)('\x01'),(void *)(asStack_188),(int)(0));
  FUN_000a0ce0((int)((int)asStack_188),(undefined1 *)(&local_2bd),(float *)(&local_2bc),(float *)(&local_2b8));
  FUN_001e7968((undefined4)(local_2bc),(undefined4)(local_2b8),(undefined1)(local_2bd),(void *)(asStack_188));
  local_2b4 = VCVT_U32_TO_F32((uint)local_2bd,(byte)(in_fpscr >> 0x16) & 3);
  local_2b0 = local_2bc;
  local_2ac = local_2b8;
  FUN_000f30d4();
  FUN_000f30d4();
  return;
}

