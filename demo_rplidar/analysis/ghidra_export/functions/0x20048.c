/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

void FUN_00020048(float *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  int extraout_r0;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar2 = FUN_001e86ac();
  if (((uVar2 ^ 1) & 0xff) == 0) {
    iVar3 = FUN_001c8370();
    if ((iVar3 == 8) && (DAT_00474c6c != 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      *param_1 = DAT_00474c80;
      param_1[1] = DAT_00474c84;
      return;
    }
    FUN_001e8974((uint)(7));
    pfVar4 = (float *)((float *)FUN_001cf320());
    fVar5 = pfVar4[1];
    *param_1 = *param_1 + *pfVar4;
    param_1[1] = param_1[1] + fVar5;
    iVar3 = FUN_001e86e0();
    if (iVar3 == 4) {
      FUN_001e83d0((undefined4)(2));
    }
  }
  else {
    FUN_001c9cf8((int)((int)param_1));
    iVar3 = FUN_001c8370();
    if (iVar3 == 8) {
      pfVar4 = (float *)((float *)FUN_001cf320());
      fVar5 = pfVar4[1];
      *param_1 = *param_1 + *pfVar4;
      param_1[1] = param_1[1] + fVar5;
    }
    else {
      FUN_0001fdb8((float *)(param_1));
    }
    FUN_001e83d0((undefined4)(2));
    FUN_001c9ce4();
  }
  iVar3 = FUN_001c8370();
  if ((iVar3 == 9) || (iVar3 = FUN_001c8370(), iVar3 == 10)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    fVar5 = *param_1;
    fVar6 = param_1[1];
    fVar7 = param_1[2];
    fVar8 = param_1[3];
    FUN_000259c0();
    if (0 < extraout_r0) {
      mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
                ((char *)("FFR use rect(%f,%f,%f,%f)->(%f,%f,%f,%f)"),
                 "FFR use rect(%f,%f,%f,%f)->(%f,%f,%f,%f)",SUB84((double)*param_1,0),
                 (int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
                 (double)param_1[3],(double)fVar5,(double)fVar6,(double)fVar7,(double)fVar8);
      *param_1 = fVar5;
      param_1[1] = fVar6;
      param_1[2] = fVar7;
      param_1[3] = fVar8;
    }
  }
  FUN_0001fbb8();
  return;
}

