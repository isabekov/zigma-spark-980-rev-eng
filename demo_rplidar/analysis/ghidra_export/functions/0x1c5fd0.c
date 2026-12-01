/* REVIEW(float-cast): pcode has 1 int->float and 1 float->int reinterpret casts; rewrote 4 and 1 */

undefined4 FUN_001c5fd0(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  void *local_c0;
  void *local_bc;
  float *local_b4;
  float *local_b0;
  float *local_ac;
  float afStack_a8 [5];
  undefined4 auStack_94 [5];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  int local_5c;
  int local_58 [2];
  void *local_50;
  float *local_4c;
  void *local_48;
  void *local_44;
  void *local_40;
  float *local_3c;
  int *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  pfVar5 = (float *)((float *)(*(uint *)param_1[6] & 0x80000));
  if (pfVar5 == (float *)0x0) {
    local_60 = *param_4;
    local_5c = param_4[1];
    FUN_001c5c98((undefined4 *)(&local_c0),(int)((int)param_1),(int *)(param_2),(int *)(param_3),(undefined4 *)(&local_60));
    local_58[0] = (int)local_bc - (int)local_c0 >> 3;
    local_80 = 0.0;
    local_7c = 0.0;
    local_78 = 0.0;
    local_74 = 0.0;
    local_70 = 0.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_38 = (int *)(local_58);
    local_60 = 0x42ff400c;
    local_5c = 2;
    local_58[1] = 1;
    local_48 = (void *)((void *)0x0);
    local_44 = (void *)((void *)0x0);
    local_2c = 0;
    if (local_bc != local_c0) {
      local_48 = (void *)(local_c0);
      local_44 = (void *)(local_bc);
      local_40 = (void *)(local_bc);
      local_2c = 8;
    }
    local_b4 = (float *)(pfVar5);
    local_b0 = (float *)(pfVar5);
    local_ac = (float *)(pfVar5);
    local_50 = (void *)(local_48);
    local_4c = (float *)(pfVar5);
    local_3c = (float *)(pfVar5);
    local_34 = (undefined4 *)(&local_30);
    local_30 = local_2c;
    opencv_28297c((undefined4 *)(auStack_94),(undefined4)(&local_60));
    opencv_35cd94((undefined4 *)(afStack_a8),(undefined4 *)(auStack_94));
    if (local_4c != (float *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_4c);
        fVar2 = *local_4c;
        bVar1 = (bool)hasExclusiveAccess(local_4c);
      } while (!bVar1);
      *local_4c = BITCAST(float, (BITCAST(int, fVar2) + -1));
      DataMemoryBarrier(0x1b);
      if (fVar2 == 1.4013e-45) {
        opencv_28289c((int)((int)&local_60));
      }
    }
    iVar4 = 0;
    local_40 = (void *)((void *)0x0);
    local_44 = (void *)((void *)0x0);
    local_48 = (void *)((void *)0x0);
    local_50 = (void *)((void *)0x0);
    if (0 < local_5c) {
      piVar3 = (int *)(local_38 + -1);
      do {
        piVar3 = (int *)(piVar3 + 1);
        *piVar3 = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_5c);
    }
    local_4c = (float *)((float *)0x0);
    if (local_34 != &local_30) {
      opencv_27f94c((int)((int)local_34));
    }
    opencv_282d50((float *)(afStack_a8),(float *)(&local_80));
    if (local_ac == local_b0) {
      FUN_001c5714((int *)((int *)&local_b4),(undefined4 *)(&local_80));
    }
    else {
      if (local_b0 != (float *)0x0) {
        local_b0[1] = local_7c;
        *local_b0 = local_80;
      }
      local_b0 = (float *)(local_b0 + 2);
    }
    if (local_ac == local_b0) {
      FUN_001c5714((int *)((int *)&local_b4),(undefined4 *)(&local_78));
    }
    else {
      if (local_b0 != (float *)0x0) {
        *local_b0 = local_78;
        local_b0[1] = local_74;
      }
      local_b0 = (float *)(local_b0 + 2);
    }
    if (local_ac == local_b0) {
      FUN_001c5714((int *)((int *)&local_b4),(undefined4 *)(&local_70));
    }
    else {
      if (local_b0 != (float *)0x0) {
        *local_b0 = local_70;
        local_b0[1] = local_6c;
      }
      local_b0 = (float *)(local_b0 + 2);
    }
    if (local_ac == local_b0) {
      FUN_001c5714((int *)((int *)&local_b4),(undefined4 *)(&local_68));
    }
    else {
      if (local_b0 != (float *)0x0) {
        *local_b0 = local_68;
        local_b0[1] = local_64;
      }
      local_b0 = (float *)(local_b0 + 2);
    }
    iVar4 = (int)local_b0 - (int)local_b4;
    pfVar5 = (float *)(local_b4);
    if (iVar4 < 8) {
      dVar10 = 500000.0;
    }
    else {
      dVar10 = 1000000.0;
      iVar7 = 0;
      do {
        if (iVar4 < 8) break;
        iVar6 = 0;
        do {
          dVar8 = (double)(pfVar5[iVar7 * 2] - pfVar5[iVar6 * 2]);
          dVar9 = BITCAST(double, ((pfVar5 + iVar7 * 2)[1] - (pfVar5 + iVar6 * 2)[1]));
          dVar8 = dVar8 * dVar8 + dVar9 * dVar9;
          if (dVar8 < 0.0) {
            sqrt(dVar8);
            pfVar5 = (float *)(local_b4);
          }
          if (SQRT(dVar8) < dVar10) {
            dVar8 = (double)(pfVar5[iVar7 * 2] - pfVar5[iVar6 * 2]);
            dVar9 = BITCAST(double, ((pfVar5 + iVar7 * 2)[1] - (pfVar5 + iVar6 * 2)[1]));
            dVar8 = dVar8 * dVar8 + dVar9 * dVar9;
            if (dVar8 < 0.0) {
              sqrt(dVar8);
              pfVar5 = (float *)(local_b4);
            }
            if (iVar6 != iVar7 && 0.0 < SQRT(dVar8)) {
              dVar10 = BITCAST(double, ((pfVar5 + iVar7 * 2)[1] - (pfVar5 + iVar6 * 2)[1]));
              dVar8 = (double)(pfVar5[iVar7 * 2] - pfVar5[iVar6 * 2]);
              dVar8 = dVar10 * dVar10 + dVar8 * dVar8;
              dVar10 = SQRT(dVar8);
              if (dVar8 < 0.0) {
                sqrt(dVar8);
                pfVar5 = (float *)(local_b4);
              }
            }
          }
          iVar6 = iVar6 + 1;
          iVar4 = (int)local_b0 - (int)pfVar5;
        } while (iVar6 < iVar4 >> 3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar4 >> 3);
      dVar10 = dVar10 * 0.5;
    }
    iVar4 = *param_1;
    *(uint *)param_1[6] = *(uint *)param_1[6] | 0x80000;
    *(double *)(iVar4 + 0x98) = dVar10;
    if (pfVar5 != (float *)0x0) {
      operator_delete(pfVar5);
    }
    if (local_c0 != (void *)0x0) {
      operator_delete(local_c0);
      return SUB84(dVar10,0);
    }
  }
  else {
    dVar10 = *(double *)(*param_1 + 0x98);
  }
  return SUB84(dVar10,0);
}

