/* REVIEW(float-cast): pcode has 1 int->float and 3 float->int reinterpret casts; rewrote 2 and 0 */

undefined4 FUN_001cc20c(int param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  ulonglong uVar5;
  
  pfVar3 = (float *)(*(float **)(param_1 + 0x20));
  pfVar1 = (float *)((float *)FUN_001c98fc());
  iVar2 = FUN_001c988c();
  if ((iVar2 != 0) && (uVar5 = FUN_001e9c92(), 299 < (uint)((int)uVar5 - (int)pfVar3[4]))) {
    pfVar3[3] = BITCAST(float, ((int)pfVar3[3] + 1));
    uVar5 = FUN_001e9c92();
    pfVar3[4] = BITCAST(float, uVar5);
  }
  if (((int)pfVar3[3] < 2) && (fVar4 = FUN_001fb9d0((float *)(pfVar1),(float *)(pfVar3)), fVar4 <= pfVar3[2])) {
    return 0;
  }
  DAT_004d23bc = 0x2be;
  return 1;
}

