
void FUN_000ea99c(float *param_1)

{
  undefined1 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  uint local_54;
  
  fVar6 = ABS(param_1[0x1a]) + ABS(param_1[0x1b]) + ABS(param_1[0x1c]) + ABS(param_1[0x1d]) +
          ABS(param_1[0x16]) + ABS(param_1[0x17]) + ABS(param_1[0x18]) + ABS(param_1[0x19]) +
          ABS(param_1[0x12]) + ABS(param_1[0x13]) + ABS(param_1[0x14]) + ABS(param_1[0x15]) +
          ABS(param_1[0x10]) + ABS(param_1[0x11]) + ABS(param_1[0xf]) +
          ABS(param_1[0xb]) + ABS(param_1[0xc]) + ABS(param_1[0xd]) + ABS(param_1[0xe]) +
          ABS(param_1[7]) + ABS(param_1[8]) + ABS(param_1[9]) + ABS(param_1[10]) +
          ABS(param_1[3]) + ABS(param_1[4]) + ABS(param_1[5]) + ABS(param_1[6]) +
          ABS(param_1[1]) + ABS(param_1[2]) + ABS(*param_1);
  pfVar2 = (float *)(param_1);
  do {
    pfVar5 = (float *)(pfVar2 + 0x1e);
    fVar7 = ABS(pfVar2[0x38]) + ABS(pfVar2[0x39]) + ABS(pfVar2[0x3a]) + ABS(pfVar2[0x3b]) +
            ABS(pfVar2[0x34]) + ABS(pfVar2[0x35]) + ABS(pfVar2[0x36]) + ABS(pfVar2[0x37]) +
            ABS(pfVar2[0x30]) + ABS(pfVar2[0x31]) + ABS(pfVar2[0x32]) + ABS(pfVar2[0x33]) +
            ABS(pfVar2[0x2e]) + ABS(pfVar2[0x2f]) + ABS(pfVar2[0x2d]) +
            ABS(pfVar2[0x29]) + ABS(pfVar2[0x2a]) + ABS(pfVar2[0x2b]) + ABS(pfVar2[0x2c]) +
            ABS(pfVar2[0x25]) + ABS(pfVar2[0x26]) + ABS(pfVar2[0x27]) + ABS(pfVar2[0x28]) +
            ABS(pfVar2[0x21]) + ABS(pfVar2[0x22]) + ABS(pfVar2[0x23]) + ABS(pfVar2[0x24]) +
            ABS(pfVar2[0x1f]) + ABS(pfVar2[0x20]) + ABS(*pfVar5);
    if (fVar6 < fVar7) {
      fVar6 = fVar7;
    }
    pfVar2 = (float *)(pfVar5);
  } while (param_1 + 0x366 != pfVar5);
  pfVar2 = (float *)(param_1 + 0x3c0);
  *pfVar2 = fVar6;
  pfVar5 = (float *)(param_1 + 0x3a2);
  FUN_000ea2fc((int *)((int *)0x1e),(int *)((int *)0x1e),(int)((int)param_1),(int)(0x1e),(int *)((int *)pfVar5),(int *)((int *)&local_54),(int *)((int *)0x100)
              );
  pfVar4 = (float *)(param_1 + 900);
  pfVar3 = (float *)(param_1 + 899);
  fVar6 = 0.0;
  if ((local_54 & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x3c1) = uVar1;
  do {
    pfVar3 = (float *)(pfVar3 + 1);
    *pfVar3 = fVar6;
    fVar6 = BITCAST(float, (BITCAST(int, fVar6) + 1));
  } while (fVar6 != 4.2039e-44);
  do {
    pfVar2 = (float *)(pfVar2 + -1);
    fVar6 = *pfVar2;
    fVar7 = pfVar5[-1];
    pfVar5 = (float *)(pfVar5 + -1);
    *pfVar5 = pfVar4[BITCAST(int, fVar6)];
    pfVar4[BITCAST(int, fVar6)] = fVar7;
  } while (pfVar4 != pfVar5);
  *(undefined1 *)((int)param_1 + 0xf05) = 1;
  return;
}

