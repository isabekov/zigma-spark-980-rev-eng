
void _INIT_108(void)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float local_34 [2];
  
  std__ios_base__Init__Init((Init *)&DAT_004d6a6c);
  __aeabi_atexit(&DAT_004d6a6c,std__ios_base__Init___Init,&DAT_004687e8);
  piVar1 = (int *)(operator_new(0xc));
  *piVar1 = 0;
  piVar1[1] = 0;
  piVar1[2] = 0;
  pfVar2 = (float *)(operator_new(0x40000));
  if ((void *)*piVar1 != (void *)0x0) {
    operator_delete((void *)*piVar1);
  }
  iVar5 = 2;
  pfVar3 = (float *)(pfVar2 + 0x10000);
  *piVar1 = (int)pfVar2;
  piVar1[1] = (int)pfVar2;
  piVar1[2] = (int)pfVar3;
  while( true ) {
    iVar4 = 0;
    local_34[0] = 0.9;
    while( true ) {
      if (pfVar2 == pfVar3) {
        FUN_000347ac((int *)(piVar1),(undefined4 *)(local_34));
      }
      else {
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = local_34[0];
        }
        piVar1[1] = (int)(pfVar2 + 1);
      }
      iVar4 = iVar4 + 1;
      if (iVar4 == 0x8000) break;
      fVar6 = BITCAST(float, VCVT_S32_TO_F32(iVar4,(byte)(in_fpscr >> 0x16) & 3));
      pfVar2 = (float *)((float *)piVar1[1]);
      pfVar3 = (float *)((float *)piVar1[2]);
      local_34[0] = fVar6 * 2.441555e-05 + 0.09997561;
    }
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) break;
    pfVar2 = (float *)((float *)piVar1[1]);
    pfVar3 = (float *)((float *)piVar1[2]);
  }
  DAT_004d6a68 = (int *)(piVar1);
  return;
}

