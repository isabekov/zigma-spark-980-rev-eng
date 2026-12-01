
void * FUN_00182158(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int *param_6)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint in_fpscr;
  uint uVar6;
  double dVar7;
  float fVar8;
  double dVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint local_54;
  uint local_50;
  void *local_4c;
  void *local_48;
  void *local_44;
  
  pvVar4 = (void *)((void *)((uint)(*(int *)(param_1 + 0xc) <= (int)param_2) | param_2 >> 0x1f));
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)((void *)((uint)(*(int *)(param_1 + 8) <= (int)param_3) | param_3 >> 0x1f));
    if (((pvVar4 == (void *)0x0) &&
        (pvVar4 = (void *)((void *)((uint)(*(int *)(param_1 + 0xc) <= (int)param_4) | param_4 >> 0x1f)),
        pvVar4 == (void *)0x0)) &&
       (pvVar4 = (void *)((void *)((uint)(*(int *)(param_1 + 8) <= (int)param_5) | param_5 >> 0x1f)),
       pvVar4 == (void *)0x0)) {
      dVar7 = BITCAST(double, VCVT_S32_TO_F64(param_4 - param_2,(byte)(in_fpscr >> 0x16) & 3));
      fVar12 = BITCAST(float, VCVT_S32_TO_F32(param_2,(byte)(in_fpscr >> 0x16) & 3));
      dVar9 = BITCAST(double, VCVT_S32_TO_F64(param_5 - param_3,(byte)(in_fpscr >> 0x16) & 3));
      dVar7 = ABS(dVar7);
      dVar9 = ABS(dVar9);
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar7 < dVar9) << 0x1f | (uint)(dVar7 == dVar9) << 0x1e;
      uVar6 = uVar1 | (uint)(NAN(dVar7) || NAN(dVar9)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar6 >> 0x1c) & 1)) {
        iVar3 = (int)(longlong)dVar9;
      }
      else {
        iVar3 = (int)(longlong)dVar7;
      }
      fVar13 = BITCAST(float, VCVT_S32_TO_F32(param_3,(byte)(uVar6 >> 0x16) & 3));
      local_54 = param_2;
      local_50 = param_3;
      local_4c = (void *)(pvVar4);
      local_48 = (void *)(pvVar4);
      local_44 = (void *)(pvVar4);
      FUN_00181d14((undefined4 *)(&local_4c),(undefined4 *)(&local_54),(undefined4)(param_3));
      iVar10 = (int)fVar12;
      if (*(byte *)(**(int **)(param_1 + 0x2c) * (int)fVar13 + *(int *)(param_1 + 0x10) + iVar10) <
          10) {
LAB_00182290:
        local_50 = param_5;
        local_54 = param_4;
        FUN_00181d14((undefined4 *)(&local_4c),(undefined4 *)(&local_54),(undefined4)(iVar10));
        FUN_0006b020((int *)(param_6),(int *)((int *)&local_4c));
        pvVar4 = (void *)((void *)0x1);
      }
      else {
        if (iVar3 != 0) {
          iVar5 = 0;
          fVar11 = BITCAST(float, VCVT_S32_TO_F32(param_4 - param_2,(byte)(uVar6 >> 0x16) & 3));
          fVar8 = BITCAST(float, VCVT_S32_TO_F32(iVar3,(byte)(uVar6 >> 0x16) & 3));
          fVar14 = BITCAST(float, VCVT_S32_TO_F32(param_5 - param_3,(byte)(uVar6 >> 0x16) & 3));
          do {
            fVar12 = fVar12 + fVar11 / fVar8;
            fVar13 = fVar13 + fVar14 / fVar8;
            local_54 = (int)fVar12;
            local_50 = (int)fVar13;
            FUN_00181d14((undefined4 *)(&local_4c),(undefined4 *)(&local_54),(undefined4)(iVar10));
            iVar10 = **(int **)(param_1 + 0x2c);
            if (*(byte *)(iVar10 * (int)fVar13 + *(int *)(param_1 + 0x10) + (int)fVar12) < 10)
            goto LAB_00182290;
            iVar5 = iVar5 + 1;
          } while (iVar3 != iVar5);
        }
        local_50 = param_5;
        local_54 = param_4;
        FUN_00181d14((undefined4 *)(&local_4c),(undefined4 *)(&local_54),(undefined4)(iVar10));
        FUN_0017cd30((undefined4 *)(param_6),(undefined4 *)(&local_4c));
      }
      if (local_4c != (void *)0x0) {
        operator_delete(local_4c);
      }
    }
  }
  return (void *)(pvVar4);
}

