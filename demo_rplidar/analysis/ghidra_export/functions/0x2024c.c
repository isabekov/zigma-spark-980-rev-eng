/* REVIEW(float-cast): pcode has 0 int->float and 1 float->int reinterpret casts; rewrote 0 and 0 */

undefined4 FUN_0002024c(void)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float afStack_30 [4];
  byte local_1d;
  float local_1c;
  float local_18;
  int local_14;
  
  FUN_0001fd60((undefined4 *)(afStack_30));
  FUN_00020048((float *)(afStack_30));
  FUN_001f6838();
  FUN_0001ff84((float *)(afStack_30));
  FUN_0001fd30();
  local_14 = FUN_001c8370();
  iVar4 = FUN_001e8ddc();
  fVar3 = DAT_00474c84;
  fVar2 = DAT_00474c80;
  iVar1 = DAT_00474c68;
  if (iVar4 == 0) {
    fVar7 = DAT_00474c80 + DAT_00474c88;
    fVar8 = DAT_00474c84 - DAT_00474c8c;
    fVar9 = fVar7 - DAT_00474c80;
    fVar10 = DAT_00474c84 - fVar8;
    *(float *)(DAT_00474c68 + 4) = DAT_00474c80;
    *(float *)(iVar1 + 8) = fVar3;
    iVar1 = DAT_00474c68;
    *(float *)(DAT_00474c68 + 0xc) = fVar7;
    *(float *)(iVar1 + 0x10) = fVar8;
    iVar1 = DAT_00474c68;
    local_1c = fVar10;
    local_18 = fVar9;
    puVar5 = (undefined4 *)((undefined4 *)FUN_001cf320());
    uVar6 = puVar5[1];
    *(undefined4 *)(iVar1 + 0x14) = *puVar5;
    *(undefined4 *)(iVar1 + 0x18) = uVar6;
    iVar1 = DAT_00474c68;
    uVar6 = FUN_001ea79a((undefined4 *)((undefined4 *)(DAT_00474c68 + 4)),(undefined4 *)((undefined4 *)(DAT_00474c68 + 0xc)));
    *(undefined4 *)(iVar1 + 0x1c) = uVar6;
    iVar1 = DAT_00474c68;
    *(float *)(DAT_00474c68 + 0x20) = fVar2;
    *(float *)(iVar1 + 0x24) = fVar3;
    *(float *)(iVar1 + 0x28) = fVar9;
    *(float *)(iVar1 + 0x2c) = fVar10;
    *(undefined4 *)(DAT_00474c68 + 0x30) = DAT_00474c78;
    *(undefined1 *)(DAT_00474c68 + 0x35) = 0;
    if ((local_14 == 8) && ((*(uint *)&DAT_00474c6c) != 0)) {
      local_1d = 1;
    }
    else {
      local_1d = 0;
    }
    if ((local_14 == 8) && (((*(uint *)&DAT_00474c6c) & 1) != 0)) {
      uVar6 = 2;
    }
    else {
      uVar6 = 1;
    }
    *(undefined4 *)(DAT_00474c68 + 0x30) = uVar6;
    FUN_001ea650((undefined4)(fVar2),(undefined4)(fVar3),local_18,local_1c,(int)(*(int *)(DAT_00474c68 + 0x1c)),(byte)(local_1d));
    FUN_001eab6c(fVar2,(undefined4)(fVar3),(undefined4)(local_18),(undefined4)(local_1c));
    FUN_001dfba8((int)(*(int *)(DAT_00474c68 + 0x1c)));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("init_rect:%f,%f,%f,%f"),"init_rect:%f,%f,%f,%f",SUB84((double)fVar2,0),
               (int)((ulonglong)(double)fVar2 >> 0x20),(double)fVar3,(double)local_18,
               (double)local_1c);
  }
  else {
    *(undefined4 *)(DAT_00474c68 + 0x1c) = 0xffffffff;
    *(undefined1 *)(DAT_00474c68 + 0x35) = 0;
  }
  FUN_001eb01e((undefined4)(0x22),(int)(1));
  return 4;
}

