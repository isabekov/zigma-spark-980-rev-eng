
void FUN_000ead00(float *param_1)

{
  undefined1 uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  uint local_2c;
  
  fVar6 = ABS(param_1[8]) + ABS(param_1[9]) + ABS(param_1[7]) + ABS(param_1[5]) + ABS(param_1[6]) +
          ABS(param_1[3]) + ABS(param_1[4]) + ABS(param_1[2]) + ABS(*param_1) + ABS(param_1[1]) +
          ABS(param_1[0x12]) + ABS(param_1[0x13]) + ABS(param_1[0x11]) +
          ABS(param_1[0xf]) + ABS(param_1[0x10]) +
          ABS(param_1[0xd]) + ABS(param_1[0xe]) + ABS(param_1[0xc]) +
          ABS(param_1[10]) + ABS(param_1[0xb]);
  pfVar2 = (float *)(param_1);
  do {
    pfVar5 = (float *)(pfVar2 + 0x14);
    fVar7 = ABS(pfVar2[0x1c]) + ABS(pfVar2[0x1d]) + ABS(pfVar2[0x1b]) +
            ABS(pfVar2[0x19]) + ABS(pfVar2[0x1a]) +
            ABS(pfVar2[0x17]) + ABS(pfVar2[0x18]) + ABS(pfVar2[0x16]) +
            ABS(*pfVar5) + ABS(pfVar2[0x15]) +
            ABS(pfVar2[0x26]) + ABS(pfVar2[0x27]) + ABS(pfVar2[0x25]) +
            ABS(pfVar2[0x23]) + ABS(pfVar2[0x24]) +
            ABS(pfVar2[0x21]) + ABS(pfVar2[0x22]) + ABS(pfVar2[0x20]) +
            ABS(pfVar2[0x1e]) + ABS(pfVar2[0x1f]);
    if (fVar6 < fVar7) {
      fVar6 = fVar7;
    }
    pfVar2 = (float *)(pfVar5);
  } while (param_1 + 0x17c != pfVar5);
  pfVar2 = (float *)(param_1 + 0x1b8);
  pfVar5 = (float *)(param_1 + 0x1a4);
  *pfVar2 = fVar6;
  FUN_000ea2fc((int *)((int *)&DAT_00000014),(int *)((int *)&DAT_00000014),(int)((int)param_1),(int)(0x14),(int *)((int *)pfVar5),
               (int *)((int *)&local_2c),(int *)((int *)0x100));
  pfVar4 = (float *)(param_1 + 400);
  pfVar3 = (float *)(param_1 + 399);
  fVar6 = 0.0;
  if ((local_2c & 1) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x1b9) = uVar1;
  do {
    pfVar3 = (float *)(pfVar3 + 1);
    *pfVar3 = fVar6;
    fVar6 = BITCAST(float, (BITCAST(int, fVar6) + 1));
  } while (fVar6 != 2.8026e-44);
  do {
    pfVar2 = (float *)(pfVar2 + -1);
    fVar6 = *pfVar2;
    fVar7 = pfVar5[-1];
    pfVar5 = (float *)(pfVar5 + -1);
    *pfVar5 = pfVar4[BITCAST(int, fVar6)];
    pfVar4[BITCAST(int, fVar6)] = fVar7;
  } while (pfVar4 != pfVar5);
  *(undefined1 *)((int)param_1 + 0x6e5) = 1;
  return;
}

