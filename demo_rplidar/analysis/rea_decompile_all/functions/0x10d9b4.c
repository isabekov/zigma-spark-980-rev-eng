// rea decompile_all
// name: FUN_0010d9b4
// address: 0x10d9b4
// body: available
// range: 0x10d9b4-0x10df7f inclusive
// range: 0x10dfbe-0x10dfc3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0010d9b4(int param_1,int *param_2,int *param_3,undefined4 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  double *pdVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *unaff_r8;
  double *pdVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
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
  undefined4 local_e8;
  undefined4 local_e4;
  int *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  int *local_c8;
  undefined4 local_c4;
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
  
  uVar13 = *(undefined4 *)(param_1 + 0x2c);
  local_100 = (float *)0x0;
  local_fc = (float *)0x0;
  local_f8 = 0;
  FUN_000ca590(uVar13,param_2,&local_100,0,0,0);
  local_f4 = (float *)0x0;
  local_f0 = (float *)0x0;
  local_ec = 0;
  FUN_000ca590(uVar13,param_3,&local_f4,0,0,0);
  pfVar6 = (float *)*param_2;
  local_128 = 0;
  pfVar8 = (float *)param_2[1];
  local_b8 = (void *)0x0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = (void *)0x0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = (void *)0x0;
  local_9c = 0;
  local_98 = 0;
  local_94 = (void *)0x0;
  local_90 = 0;
  local_8c = 0;
  if (pfVar6 != pfVar8) {
    do {
      local_70 = (double)*pfVar6;
      local_68 = (double)pfVar6[1];
      FUN_0010c3a0(&local_b8,&local_70);
      pfVar6 = pfVar6 + 2;
    } while (pfVar8 != pfVar6);
    local_128 = local_b4 - (int)local_b8 >> 4;
  }
  pfVar6 = (float *)*param_3;
  pfVar8 = (float *)param_3[1];
  local_e0 = &local_128;
  local_e8 = 1;
  local_e4 = 0;
  local_124 = local_b8;
  if (pfVar6 != pfVar8) {
    do {
      local_60 = (double)*pfVar6;
      local_58 = (double)pfVar6[1];
      FUN_0010c3a0(&local_ac,&local_60);
      pfVar6 = pfVar6 + 2;
    } while (pfVar8 != pfVar6);
  }
  pfVar4 = local_fc;
  local_120 = local_a8 - (int)local_ac >> 4;
  local_dc = 1;
  local_d8 = 0;
  local_d4 = &local_120;
  local_11c = local_ac;
  pfVar8 = local_f0;
  for (pfVar6 = local_100; local_f0 = pfVar8, pfVar6 != pfVar4; pfVar6 = pfVar6 + 2) {
    local_50 = (double)*pfVar6;
    local_48 = (double)pfVar6[1];
    FUN_0010c3a0(&local_a0,&local_50);
    pfVar8 = local_f0;
  }
  local_118 = local_9c - (int)local_a0 >> 4;
  local_d0 = 1;
  local_cc = 0;
  local_c8 = &local_118;
  local_114 = local_a0;
  local_10c = local_94;
  for (pfVar6 = local_f4; local_94 = local_10c, pfVar6 != pfVar8; pfVar6 = pfVar6 + 2) {
    local_40 = (double)*pfVar6;
    local_38 = (double)pfVar6[1];
    FUN_0010c3a0(&local_94,&local_40);
    local_10c = local_94;
  }
  local_c4 = 1;
  local_110 = local_90 - (int)local_10c >> 4;
  local_c0 = 0;
  local_bc = &local_110;
  FUN_001a1e48(3,&local_d0,&local_c4);
  if ((int)local_88 < 1) {
    local_7c = 0;
    uVar9 = 0;
    local_78 = 0;
    local_74 = 0;
    goto LAB_0010dc20;
  }
  if (local_84 == 0) {
    pfVar6 = (float *)0x0;
    do {
      pfVar6 = (float *)((int)pfVar6 + 1);
    } while (pfVar6 != local_88);
  }
  else {
    if ((int)local_88 < 9) {
      iVar1 = 0;
      pfVar6 = (float *)0x0;
    }
    else {
      iVar1 = 0;
      pfVar6 = (float *)0x0;
      iVar2 = local_84 + 100;
      do {
        iVar1 = iVar1 + 8;
        if (*(int *)(iVar2 + -100) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        if (*(int *)(iVar2 + -0x60) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        HintPreloadData(iVar2);
        if (*(int *)(iVar2 + -0x5c) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        if (*(int *)(iVar2 + -0x58) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        if (*(int *)(iVar2 + -0x54) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        if (*(int *)(iVar2 + -0x50) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        if (*(int *)(iVar2 + -0x4c) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        if (*(int *)(iVar2 + -0x48) == 0) {
          pfVar6 = (float *)((int)pfVar6 + 1);
        }
        iVar2 = iVar2 + 0x20;
      } while (((int)local_88 - 9U & 0xfffffff8) + 8 != iVar1);
    }
    piVar3 = (int *)(local_84 + iVar1 * 4);
    do {
      iVar1 = iVar1 + 1;
      if (*piVar3 == 0) {
        pfVar6 = (float *)((int)pfVar6 + 1);
      }
      piVar3 = piVar3 + 1;
    } while (iVar1 < (int)local_88);
  }
  uVar9 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  if (pfVar6 != (float *)0x1) goto LAB_0010dc20;
  FUN_001a1e48(1,&local_d0,&local_c4);
  pfVar6 = local_88;
  if (0 < (int)local_70) {
    unaff_r8 = (float *)0x0;
    iVar1 = (int)local_70;
    pfVar6 = unaff_r8;
    do {
      if ((local_70._4_4_ == 0) || (*(int *)(local_70._4_4_ + (int)pfVar6 * 4) == 0)) {
        iVar1 = (int)pfVar6 * 8;
        local_60 = 0.0;
        local_58 = (double)((ulonglong)local_58 & 0xffffffff00000000);
        if (0 < *(int *)(local_68._0_4_ + (int)pfVar6 * 8)) {
          local_60._4_4_ = (float *)0x0;
          iVar7 = 0;
          pfVar8 = (float *)0x0;
          iVar2 = local_68._0_4_;
          do {
            pdVar5 = (double *)(*(int *)(iVar2 + iVar1 + 4) + iVar7 * 0x10);
            fVar11 = (float)*pdVar5;
            fVar12 = (float)pdVar5[1];
            local_40 = (double)CONCAT44(fVar12,fVar11);
            if (local_60._4_4_ == pfVar8) {
              FUN_0007a854(&local_60,&local_40);
              iVar2 = local_68._0_4_;
              if (*(int *)(local_68._0_4_ + iVar1) <= iVar7 + 1) break;
            }
            else {
              if (local_60._4_4_ != (float *)0x0) {
                *local_60._4_4_ = fVar11;
                local_60._4_4_[1] = fVar12;
              }
              local_60 = (double)CONCAT44(local_60._4_4_ + 2,(float *)local_60);
              if (*(int *)(iVar2 + iVar1) <= iVar7 + 1) break;
            }
            iVar7 = iVar7 + 1;
            pfVar8 = local_58._0_4_;
          } while( true );
        }
        FUN_00102b7c(&local_60);
        FUN_000ca590(uVar13,&local_60,&local_60,0,1,0);
        pdVar5 = (double *)0x0;
        pfVar8 = local_60._4_4_;
        local_50 = 0.0;
        local_48 = (double)((ulonglong)local_48 & 0xffffffff00000000);
        if ((float *)local_60 == local_60._4_4_) {
          local_50._0_4_ = (void *)0x0;
        }
        else {
          pdVar10 = (double *)0x0;
          pfVar4 = (float *)local_60;
          while( true ) {
            fVar11 = pfVar4[1];
            HintPreloadData(pfVar4 + 0xd);
            local_40 = (double)*pfVar4;
            local_38 = (double)fVar11;
            if (pdVar10 == pdVar5) {
              FUN_0010c31c(&local_50,&local_40);
              pdVar10 = local_50._4_4_;
            }
            else {
              if (pdVar10 != (double *)0x0) {
                *pdVar10 = (double)*pfVar4;
                pdVar10[1] = (double)fVar11;
              }
              local_50 = (double)CONCAT44(pdVar10 + 2,(void *)local_50);
              pdVar10 = pdVar10 + 2;
            }
            if (pfVar8 == pfVar4 + 2) break;
            pdVar5 = local_48._0_4_;
            pfVar4 = pfVar4 + 2;
          }
          pdVar5 = (double *)((int)pdVar10 - (int)(void *)local_50 >> 4);
        }
        FUN_001a3394(&local_70,pfVar6,(void *)local_50,pdVar5);
        iVar1 = *(int *)(param_5 + 4);
        if (iVar1 == *(int *)(param_5 + 8)) {
          FUN_00109750(param_5,&local_60);
        }
        else {
          iVar2 = 0;
          if (iVar1 != 0) {
            FUN_0010822c(iVar1,&local_60);
            iVar2 = *(int *)(param_5 + 4);
          }
          *(int *)(param_5 + 4) = iVar2 + 0xc;
        }
        if ((void *)local_50 != (void *)0x0) {
          operator_delete((void *)local_50);
        }
        if ((float *)local_60 != (void *)0x0) {
          operator_delete((float *)local_60);
        }
        iVar1 = (int)local_70;
      }
      pfVar6 = (float *)((int)pfVar6 + 1);
    } while ((int)pfVar6 < iVar1);
  }
  FUN_001a1e48(3,&local_e8,&local_70,&local_60);
  FUN_001a1e48(3,&local_60,&local_dc,&local_50);
  FUN_001a1e48(1,&local_50,&local_88,&local_40);
  if ((int)(float *)local_40 < 1) {
LAB_0010df76:
    uVar9 = 0;
  }
  else {
    if (local_40._4_4_ == 0) {
      iVar1 = 0;
      if ((int)(float *)local_40 < 5) {
        pfVar8 = (float *)0xffffffff;
        unaff_r8 = (float *)0x0;
      }
      else {
        pfVar8 = (float *)0xffffffff;
        pfVar4 = (float *)0x1;
        unaff_r8 = (float *)0x0;
        piVar3 = local_38._0_4_;
        do {
          pfVar6 = (float *)((int)unaff_r8 + 2);
          HintPreloadData(piVar3 + 0x32);
          if (iVar1 < *piVar3) {
            iVar1 = *piVar3;
            pfVar8 = unaff_r8;
          }
          if (iVar1 < piVar3[2]) {
            iVar1 = piVar3[2];
            pfVar8 = pfVar4;
          }
          if (iVar1 < piVar3[4]) {
            iVar1 = piVar3[4];
            pfVar8 = pfVar6;
          }
          if (iVar1 < piVar3[6]) {
            iVar1 = piVar3[6];
            pfVar8 = (float *)((int)unaff_r8 + 3);
          }
          pfVar4 = pfVar4 + 1;
          unaff_r8 = unaff_r8 + 1;
          piVar3 = piVar3 + 8;
        } while ((int)pfVar4 < (int)(float *)local_40 + -3);
      }
      do {
        if (iVar1 < local_38._0_4_[(int)unaff_r8 * 2]) {
          iVar1 = local_38._0_4_[(int)unaff_r8 * 2];
          pfVar8 = unaff_r8;
        }
        unaff_r8 = (float *)((int)unaff_r8 + 1);
      } while ((int)unaff_r8 < (int)(float *)local_40);
    }
    else {
      pfVar4 = (float *)0x0;
      piVar3 = (int *)(local_40._4_4_ + -4);
      pfVar6 = (float *)0x0;
      pfVar8 = (float *)0xffffffff;
      do {
        piVar3 = piVar3 + 1;
        if ((*piVar3 == 0) && ((int)pfVar6 < local_38._0_4_[(int)pfVar4 * 2])) {
          pfVar8 = pfVar4;
          pfVar6 = (float *)local_38._0_4_[(int)pfVar4 * 2];
        }
        pfVar4 = (float *)((int)pfVar4 + 1);
      } while ((float *)local_40 != pfVar4);
    }
    if (pfVar8 == (float *)0xffffffff) goto LAB_0010df76;
    iVar1 = local_38._0_4_[(int)pfVar8 * 2];
    if (0 < iVar1) {
      pfVar6 = (float *)0x0;
      unaff_r8 = &local_108;
    }
    param_4[1] = *param_4;
    if (0 < iVar1) {
      do {
        pdVar5 = (double *)(local_38._0_4_[(int)pfVar8 * 2 + 1] + (int)pfVar6 * 0x10);
        local_108 = (float)*pdVar5;
        local_104 = (float)pdVar5[1];
        FUN_0010c3c4(param_4,unaff_r8);
        pfVar6 = (float *)((int)pfVar6 + 1);
      } while ((int)pfVar6 < local_38._0_4_[(int)pfVar8 * 2]);
    }
    uVar9 = 1;
    FUN_00102b7c(param_4);
  }
  FUN_001a1dfc(&local_40);
  FUN_001a1dfc(&local_60);
  FUN_001a1dfc(&local_50);
  FUN_001a1dfc(&local_70);
LAB_0010dc20:
  FUN_001a1dfc(&local_88);
  FUN_00107da0(&local_7c);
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
  return uVar9;
}

