
double * FUN_00035820(double *param_1,double *param_2,undefined4 *param_3,undefined4 *param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  double local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  double local_58;
  
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047af70 << 0x1f)) &&
     (iVar4 = __cxa_guard_acquire(&DAT_0047af70), iVar4 != 0)) {
    FUN_000e7c10((undefined4 *)((undefined4 *)&DAT_0047af80));
    __cxa_guard_release(&DAT_0047af70);
    __aeabi_atexit(&DAT_0047af80,FUN_000e5a58 + 1,&DAT_004687e8);
  }
  FUN_0002e338((double *)((double *)&local_70),(double *)(param_2 + 4));
  FUN_000278d0((double *)((double *)&local_88),(double *)((double *)&local_70));
  fVar11 = BITCAST(float, param_3[3]);
  fVar12 = BITCAST(float, param_3[4]);
  fVar13 = BITCAST(float, param_3[5]);
  dVar10 = *param_2;
  dVar9 = param_2[1];
  uVar5 = param_3[1];
  sVar1 = *(short *)((int)param_3 + 0x32);
  sVar3 = *(short *)(param_3 + 0xc);
  *param_4 = *param_3;
  param_4[1] = uVar5;
  uVar5 = param_3[7];
  uVar8 = param_3[2];
  sVar2 = *(short *)(param_3 + 0xd);
  param_4[6] = param_3[6];
  param_4[7] = uVar5;
  uVar5 = param_3[8];
  uVar6 = param_3[9];
  param_4[2] = uVar8;
  uVar8 = param_3[10];
  uVar7 = param_3[0xb];
  *(short *)(param_4 + 0xd) = -sVar2;
  param_4[10] = uVar8;
  param_4[0xb] = uVar7;
  *(short *)((int)param_4 + 0x32) = -sVar3;
  local_94 = (float)dVar10;
  local_90 = (float)dVar9;
  local_8c = (float)local_78;
  *(short *)(param_4 + 0xc) = -sVar1;
  param_4[8] = uVar5;
  param_4[9] = uVar6;
  param_4[3] = (fVar11 * 3.1415927) / 180.0;
  param_4[4] = (fVar12 * 3.1415927) / 180.0;
  param_4[5] = (fVar13 * 3.1415927) / 180.0;
  FUN_000ed038((float *)((float *)&DAT_0047af80),(undefined4 *)(param_4),(float *)(&local_94),(float *)((float *)&DAT_0048e72c),
               (float *)((float *)&DAT_00468ad0));
  FUN_000e7250((undefined4 *)(&local_88),(int)((int)&DAT_0047af80));
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  local_58 = (double)local_80;
  local_70 = 0;
  uStack_6c = 0;
  *param_1 = (double)local_88;
  param_1[1] = (double)local_84;
  local_68 = 0;
  uStack_64 = 0;
  local_60 = 0;
  uStack_5c = 0x3ff00000;
  FUN_000357c8((double *)(param_1 + 4),(double *)((double *)&local_70));
  return (double *)(param_1);
}

