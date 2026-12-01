/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 1 and 0 */

void FUN_000205d8(void)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 local_1d;
  float local_1c;
  float local_18;
  int local_14;
  
  local_30 = BITCAST(float, (*(undefined4 **)&DAT_00474c68)[0xe]);
  uStack_2c = (*(undefined4 **)&DAT_00474c68)[0xf];
  uStack_28 = (*(undefined4 **)&DAT_00474c68)[0x10];
  uStack_24 = (*(undefined4 **)&DAT_00474c68)[0x11];
  FUN_000204ec((float *)(&local_30));
  FUN_001e8974((uint)(5));
  FUN_0001ff84((float *)(&local_30));
  FUN_0001fd30();
  local_14 = FUN_001e8ddc();
  if (local_14 == 2) {
    *(*(undefined4 **)&DAT_00474c68) = 0x10;
  }
  else if (local_14 == 1) {
    *(*(undefined4 **)&DAT_00474c68) = 0xe;
  }
  fVar3 = DAT_00474c84;
  fVar2 = DAT_00474c80;
  puVar1 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
  if (local_14 == 0) {
    fVar6 = DAT_00474c80 + DAT_00474c88;
    fVar7 = DAT_00474c84 - DAT_00474c8c;
    fVar8 = fVar6 - DAT_00474c80;
    fVar9 = DAT_00474c84 - fVar7;
    (*(undefined4 **)&DAT_00474c68)[1] = DAT_00474c80;
    puVar1[2] = fVar3;
    puVar1 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
    (*(undefined4 **)&DAT_00474c68)[3] = fVar6;
    puVar1[4] = fVar7;
    puVar1 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
    local_1c = fVar9;
    local_18 = fVar8;
    puVar4 = (undefined4 *)((undefined4 *)FUN_001cf320());
    uVar5 = puVar4[1];
    puVar1[5] = *puVar4;
    puVar1[6] = uVar5;
    puVar1 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
    uVar5 = FUN_001ea79a((undefined4 *)((*(undefined4 **)&DAT_00474c68) + 1),(undefined4 *)((*(undefined4 **)&DAT_00474c68) + 3));
    puVar1[7] = uVar5;
    puVar1 = (undefined4 *)((*(undefined4 **)&DAT_00474c68));
    (*(undefined4 **)&DAT_00474c68)[8] = fVar2;
    puVar1[9] = fVar3;
    puVar1[10] = fVar8;
    puVar1[0xb] = fVar9;
    (*(undefined4 **)&DAT_00474c68)[0xc] = DAT_00474c78;
    *(undefined1 *)((int)(*(undefined4 **)&DAT_00474c68) + 0x35) = 0;
    local_1d = 0;
    FUN_001ea650((undefined4)(fVar2),(undefined4)(fVar3),local_18,local_1c,(int)((*(undefined4 **)&DAT_00474c68)[7]),(byte)(0));
    FUN_001eab6c(fVar2,(undefined4)(fVar3),(undefined4)(local_18),(undefined4)(local_1c));
    FUN_001dfba8((int)((*(undefined4 **)&DAT_00474c68)[7]));
    mod_01bd98_adapters_gpc_lua_debughooks_log_25ffc
              ((char *)("secondary_reset_rect:%f,%f,%f,%f"),"secondary_reset_rect:%f,%f,%f,%f",
               SUB84((double)fVar2,0),(int)((ulonglong)(double)fVar2 >> 0x20),(double)fVar3,
               (double)local_18,(double)local_1c);
    *(*(undefined4 **)&DAT_00474c68) = 4;
  }
  else {
    (*(undefined4 **)&DAT_00474c68)[7] = 0xffffffff;
    *(undefined1 *)((int)(*(undefined4 **)&DAT_00474c68) + 0x35) = 0;
  }
  return;
}

