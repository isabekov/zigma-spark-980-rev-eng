
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0010d9b4(int param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  double *pdVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *unaff_r8;
  double *pdVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_128;
  void *local_124;
  int local_120;
  void *local_11c;
  int local_118;
  void *local_114;
  int local_110;
  void *local_10c;
  float local_108;
  float local_104;
  float *local_100;
  float *local_fc;
  undefined4 local_f8;
  float *local_f4;
  float *local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 local_e4;
  int *local_e0;
  int local_dc;
  undefined4 local_d8;
  int *local_d4;
  int local_d0;
  undefined4 local_cc;
  int *local_c8;
  int local_c4;
  undefined4 local_c0;
  int *local_bc;
  void *local_b8;
  int local_b4;
  undefined4 local_b0;
  void *local_ac;
  int local_a8;
  undefined4 local_a4;
  void *local_a0;
  int local_9c;
  undefined4 local_98;
  void *local_94;
  int local_90;
  undefined4 local_8c;
  float *local_88;
  int local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  double local_68;
  undefined8 local_60;
  double local_58;
  undefined8 local_50;
  double local_48;
  undefined8 local_40;
  double local_38;
  
  fVar14 = *(float *)(param_1 + 0x2c);
  local_100 = (float *)((float *)0x0);
  local_fc = (float *)((float *)0x0);
  local_f8 = 0;
  FUN_000ca590(fVar14,(int *)(param_2),(int *)((int *)&local_100),(float *)((float *)0x0),(int)(0),(char)('\0'));
  local_f4 = (float *)((float *)0x0);
  local_f0 = (float *)((float *)0x0);
  local_ec = 0;
  FUN_000ca590(fVar14,(int *)(param_3),(int *)((int *)&local_f4),(float *)((float *)0x0),(int)(0),(char)('\0'));
  pfVar7 = (float *)((float *)*param_2);
  local_128 = 0;
  pfVar9 = (float *)((float *)param_2[1]);
  local_b8 = (void *)((void *)0x0);
  local_b4 = 0;
  local_b0 = 0;
  local_ac = (void *)((void *)0x0);
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = (void *)((void *)0x0);
  local_9c = 0;
  local_98 = 0;
  local_94 = (void *)((void *)0x0);
  local_90 = 0;
  local_8c = 0;
  if (pfVar7 != pfVar9) {
    do {
      local_70 = (double)*pfVar7;
      local_68 = (double)pfVar7[1];
      FUN_0010c3a0((int *)((int *)&local_b8),(undefined4 *)((undefined4 *)&local_70));
      pfVar7 = (float *)(pfVar7 + 2);
    } while (pfVar9 != pfVar7);
    local_128 = local_b4 - (int)local_b8 >> 4;
  }
  pfVar7 = (float *)((float *)*param_3);
  pfVar9 = (float *)((float *)param_3[1]);
  local_e0 = (int *)(&local_128);
  local_e8 = 1;
  local_e4 = 0;
  local_124 = (void *)(local_b8);
  if (pfVar7 != pfVar9) {
    do {
      local_60 = (double)*pfVar7;
      local_58 = (double)pfVar7[1];
      FUN_0010c3a0((int *)((int *)&local_ac),(undefined4 *)((undefined4 *)&local_60));
      pfVar7 = (float *)(pfVar7 + 2);
    } while (pfVar9 != pfVar7);
  }
  pfVar5 = (float *)(local_fc);
  local_120 = local_a8 - (int)local_ac >> 4;
  local_dc = 1;
  local_d8 = 0;
  local_d4 = (int *)(&local_120);
  local_11c = (void *)(local_ac);
  pfVar9 = (float *)(local_f0);
  for (pfVar7 = (float *)(local_100); local_f0 = (float *)(pfVar9), pfVar7 != pfVar5; pfVar7 = (float *)(pfVar7 + 2)) {
    local_50 = (double)*pfVar7;
    local_48 = (double)pfVar7[1];
    FUN_0010c3a0((int *)((int *)&local_a0),(undefined4 *)((undefined4 *)&local_50));
    pfVar9 = (float *)(local_f0);
  }
  local_118 = local_9c - (int)local_a0 >> 4;
  local_d0 = 1;
  local_cc = 0;
  local_c8 = (int *)(&local_118);
  local_114 = (void *)(local_a0);
  local_10c = (void *)(local_94);
  for (pfVar7 = (float *)(local_f4); local_94 = (void *)(local_10c), pfVar7 != pfVar9; pfVar7 = (float *)(pfVar7 + 2)) {
    local_40 = (double)*pfVar7;
    local_38 = (double)pfVar7[1];
    FUN_0010c3a0((int *)((int *)&local_94),(undefined4 *)((undefined4 *)&local_40));
    local_10c = (void *)(local_94);
  }
  local_c4 = 1;
  local_110 = local_90 - (int)local_10c >> 4;
  local_c0 = 0;
  local_bc = (int *)(&local_110);
  FUN_001a1e48((uint)(3),(int *)(&local_d0),(int *)(&local_c4),(int *)((int *)&local_88));
  if ((int)local_88 < 1) {
    local_7c = 0;
    uVar10 = 0;
    local_78 = 0;
    local_74 = 0;
    goto LAB_0010dc20;
  }
  if (local_84 == 0) {
    pfVar7 = (float *)((float *)0x0);
    do {
      pfVar7 = (float *)((float *)((int)pfVar7 + 1));
    } while (pfVar7 != local_88);
  }
  else {
    if ((int)local_88 < 9) {
      iVar1 = 0;
      pfVar7 = (float *)((float *)0x0);
    }
    else {
      iVar1 = 0;
      pfVar7 = (float *)((float *)0x0);
      iVar4 = local_84 + 100;
      do {
        iVar1 = iVar1 + 8;
        if (*(int *)(iVar4 + -100) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        if (*(int *)(iVar4 + -0x60) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        HintPreloadData(iVar4);
        if (*(int *)(iVar4 + -0x5c) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        if (*(int *)(iVar4 + -0x58) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        if (*(int *)(iVar4 + -0x54) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        if (*(int *)(iVar4 + -0x50) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        if (*(int *)(iVar4 + -0x4c) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        if (*(int *)(iVar4 + -0x48) == 0) {
          pfVar7 = (float *)((float *)((int)pfVar7 + 1));
        }
        iVar4 = iVar4 + 0x20;
      } while (((int)local_88 - 9U & 0xfffffff8) + 8 != iVar1);
    }
    piVar3 = (int *)((int *)(local_84 + iVar1 * 4));
    do {
      iVar1 = iVar1 + 1;
      if (*piVar3 == 0) {
        pfVar7 = (float *)((float *)((int)pfVar7 + 1));
      }
      piVar3 = (int *)(piVar3 + 1);
    } while (iVar1 < (int)local_88);
  }
  uVar10 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  if (pfVar7 != (float *)0x1) goto LAB_0010dc20;
  FUN_001a1e48((uint)(1),(int *)(&local_d0),(int *)(&local_c4),(int *)((int *)&local_70));
  pfVar7 = (float *)(local_88);
  if (0 < (int)local_70) {
    unaff_r8 = (float *)((float *)0x0);
    iVar1 = (int)local_70;
    pfVar7 = (float *)(unaff_r8);
    do {
      if ((local_70._4_4_ == 0) || (*(int *)(local_70._4_4_ + (int)pfVar7 * 4) == 0)) {
        iVar1 = (int)pfVar7 * 8;
        local_60 = 0.0;
        local_58 = BITCAST(double, (BITCAST(ulonglong, local_58) & 0xffffffff00000000));
        if (0 < *(int *)(local_68._0_4_ + (int)pfVar7 * 8)) {
          local_60._4_4_ = (float *)((float *)0x0);
          iVar8 = 0;
          pfVar9 = (float *)((float *)0x0);
          iVar4 = local_68._0_4_;
          do {
            pdVar6 = (double *)((double *)(*(int *)(iVar4 + iVar1 + 4) + iVar8 * 0x10));
            fVar12 = (float)*pdVar6;
            fVar13 = (float)pdVar6[1];
            local_40 = BITCAST(double, CONCAT44(fVar13,fVar12));
            if (local_60._4_4_ == pfVar9) {
              FUN_0007a854((int *)((int *)&local_60),(undefined4 *)((undefined4 *)&local_40));
              iVar4 = local_68._0_4_;
              if (*(int *)(local_68._0_4_ + iVar1) <= iVar8 + 1) break;
            }
            else {
              if (local_60._4_4_ != (float *)0x0) {
                *local_60._4_4_ = fVar12;
                local_60._4_4_[1] = fVar13;
              }
              local_60 = BITCAST(double, CONCAT44(local_60._4_4_ + 2,(float *)local_60));
              if (*(int *)(iVar4 + iVar1) <= iVar8 + 1) break;
            }
            iVar8 = iVar8 + 1;
            pfVar9 = (float *)(local_58._0_4_);
          } while( true );
        }
        FUN_00102b7c((undefined4 *)((undefined4 *)&local_60));
        FUN_000ca590(fVar14,(int *)((int *)&local_60),(int *)((int *)&local_60),(float *)((float *)0x0),(int)(1),(char)('\0'));
        pdVar6 = (double *)((double *)0x0);
        pfVar9 = (float *)(local_60._4_4_);
        local_50 = 0.0;
        local_48 = BITCAST(double, (BITCAST(ulonglong, local_48) & 0xffffffff00000000));
        if ((float *)local_60 == local_60._4_4_) {
          local_50._0_4_ = (void *)((void *)0x0);
        }
        else {
          pdVar11 = (double *)((double *)0x0);
          pfVar5 = (float *)((float *)local_60);
          while( true ) {
            fVar12 = pfVar5[1];
            HintPreloadData(pfVar5 + 0xd);
            local_40 = (double)*pfVar5;
            local_38 = (double)fVar12;
            if (pdVar11 == pdVar6) {
              FUN_0010c31c((int *)((int *)&local_50),(undefined4 *)((undefined4 *)&local_40));
              pdVar11 = (double *)(local_50._4_4_);
            }
            else {
              if (pdVar11 != (double *)0x0) {
                *pdVar11 = (double)*pfVar5;
                pdVar11[1] = (double)fVar12;
              }
              local_50 = BITCAST(double, CONCAT44(pdVar11 + 2,(void *)local_50));
              pdVar11 = (double *)(pdVar11 + 2);
            }
            if (pfVar9 == pfVar5 + 2) break;
            pdVar6 = (double *)(local_48._0_4_);
            pfVar5 = (float *)(pfVar5 + 2);
          }
          pdVar6 = (double *)((double *)((int)pdVar11 - (int)(void *)local_50 >> 4));
        }
        FUN_001a3394((int *)((int *)&local_70),(int)((int)pfVar7),(void *)((void *)local_50),(int)((int)pdVar6));
        puVar2 = (undefined4 *)((undefined4 *)param_5[1]);
        if (puVar2 == (undefined4 *)param_5[2]) {
          FUN_00109750((undefined4 *)(param_5),(int *)((int *)&local_60));
        }
        else {
          iVar1 = 0;
          if (puVar2 != (undefined4 *)0x0) {
            FUN_0010822c((undefined4 *)(puVar2),(int *)((int *)&local_60));
            iVar1 = param_5[1];
          }
          param_5[1] = iVar1 + 0xc;
        }
        if ((void *)local_50 != (void *)0x0) {
          operator_delete((void *)local_50);
        }
        if ((float *)local_60 != (void *)0x0) {
          operator_delete((float *)local_60);
        }
        iVar1 = (int)local_70;
      }
      pfVar7 = (float *)((float *)((int)pfVar7 + 1));
    } while ((int)pfVar7 < iVar1);
  }
  FUN_001a1e48((uint)(3),(int *)(&local_e8),(int *)((int *)&local_70),(int *)((int *)&local_60));
  FUN_001a1e48((uint)(3),(int *)((int *)&local_60),(int *)(&local_dc),(int *)((int *)&local_50));
  FUN_001a1e48((uint)(1),(int *)((int *)&local_50),(int *)((int *)&local_88),(int *)((int *)&local_40));
  if ((int)(float *)local_40 < 1) {
LAB_0010df76:
    uVar10 = 0;
  }
  else {
    if (local_40._4_4_ == 0) {
      iVar1 = 0;
      if ((int)(float *)local_40 < 5) {
        pfVar9 = (float *)((float *)0xffffffff);
        unaff_r8 = (float *)((float *)0x0);
      }
      else {
        pfVar9 = (float *)((float *)0xffffffff);
        pfVar5 = (float *)((float *)0x1);
        unaff_r8 = (float *)((float *)0x0);
        piVar3 = (int *)(local_38._0_4_);
        do {
          pfVar7 = (float *)((float *)((int)unaff_r8 + 2));
          HintPreloadData(piVar3 + 0x32);
          if (iVar1 < *piVar3) {
            iVar1 = *piVar3;
            pfVar9 = (float *)(unaff_r8);
          }
          if (iVar1 < piVar3[2]) {
            iVar1 = piVar3[2];
            pfVar9 = (float *)(pfVar5);
          }
          if (iVar1 < piVar3[4]) {
            iVar1 = piVar3[4];
            pfVar9 = (float *)(pfVar7);
          }
          if (iVar1 < piVar3[6]) {
            iVar1 = piVar3[6];
            pfVar9 = (float *)((float *)((int)unaff_r8 + 3));
          }
          pfVar5 = (float *)(pfVar5 + 1);
          unaff_r8 = (float *)(unaff_r8 + 1);
          piVar3 = (int *)(piVar3 + 8);
        } while ((int)pfVar5 < (int)(float *)local_40 + -3);
      }
      do {
        if (iVar1 < local_38._0_4_[(int)unaff_r8 * 2]) {
          iVar1 = local_38._0_4_[(int)unaff_r8 * 2];
          pfVar9 = (float *)(unaff_r8);
        }
        unaff_r8 = (float *)((float *)((int)unaff_r8 + 1));
      } while ((int)unaff_r8 < (int)(float *)local_40);
    }
    else {
      pfVar5 = (float *)((float *)0x0);
      piVar3 = (int *)((int *)(local_40._4_4_ + -4));
      pfVar7 = (float *)((float *)0x0);
      pfVar9 = (float *)((float *)0xffffffff);
      do {
        piVar3 = (int *)(piVar3 + 1);
        if ((*piVar3 == 0) && ((int)pfVar7 < local_38._0_4_[(int)pfVar5 * 2])) {
          pfVar9 = (float *)(pfVar5);
          pfVar7 = (float *)((float *)local_38._0_4_[(int)pfVar5 * 2]);
        }
        pfVar5 = (float *)((float *)((int)pfVar5 + 1));
      } while ((float *)local_40 != pfVar5);
    }
    if (pfVar9 == (float *)0xffffffff) goto LAB_0010df76;
    iVar1 = local_38._0_4_[(int)pfVar9 * 2];
    if (0 < iVar1) {
      pfVar7 = (float *)((float *)0x0);
      unaff_r8 = (float *)(&local_108);
    }
    param_4[1] = *param_4;
    if (0 < iVar1) {
      do {
        pdVar6 = (double *)((double *)(local_38._0_4_[(int)pfVar9 * 2 + 1] + (int)pfVar7 * 0x10));
        local_108 = (float)*pdVar6;
        local_104 = (float)pdVar6[1];
        FUN_0010c3c4((int *)(param_4),(undefined4 *)(unaff_r8));
        pfVar7 = (float *)((float *)((int)pfVar7 + 1));
      } while ((int)pfVar7 < local_38._0_4_[(int)pfVar9 * 2]);
    }
    uVar10 = 1;
    FUN_00102b7c((undefined4 *)(param_4));
  }
  FUN_001a1dfc((int *)((int *)&local_40));
  FUN_001a1dfc((int *)((int *)&local_60));
  FUN_001a1dfc((int *)((int *)&local_50));
  FUN_001a1dfc((int *)((int *)&local_70));
LAB_0010dc20:
  FUN_001a1dfc((int *)((int *)&local_88));
  FUN_00107da0((undefined4 *)(&local_7c));
  if (local_94 != (void *)0x0) {
    operator_delete(local_94);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete(local_a0);
  }
  if (local_ac != (void *)0x0) {
    operator_delete(local_ac);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete(local_b8);
  }
  if (local_f4 != (float *)0x0) {
    operator_delete(local_f4);
  }
  if (local_100 != (float *)0x0) {
    operator_delete(local_100);
  }
  return uVar10;
}

