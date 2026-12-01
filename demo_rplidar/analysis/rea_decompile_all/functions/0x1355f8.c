// rea decompile_all
// name: FUN_001355f8
// address: 0x1355f8
// body: available
// range: 0x1355f8-0x135e15 inclusive
// range: 0x135e78-0x135e8d inclusive
// range: 0x135e90-0x135eab inclusive
// range: 0x135eba-0x135ec3 inclusive
// range: 0x135ece-0x135edb inclusive
// range: 0x135f02-0x135f09 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x135ece to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int * FUN_001355f8(int *param_1,int param_2,int *param_3,int *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ostream *poVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  int *piVar14;
  void **ppvVar15;
  void **ppvVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  void **ppvVar20;
  undefined4 *puVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  undefined4 uVar25;
  bool bVar26;
  undefined8 uVar27;
  longlong lVar28;
  undefined4 *local_1d4;
  int local_1d0;
  int local_1b4;
  int local_1b0;
  undefined1 auStack_1ac [8];
  void *local_1a4 [3];
  undefined1 *local_198;
  int local_194;
  undefined1 auStack_190 [16];
  undefined1 *local_180;
  int local_17c;
  undefined1 auStack_178 [16];
  void *local_168;
  int *local_164;
  int *local_160;
  int *local_15c;
  int *local_158;
  int *local_154;
  longlong local_150;
  undefined8 local_148;
  int *local_140;
  int local_13c;
  int local_138;
  undefined4 local_134;
  int local_130;
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int *local_118;
  int *local_114;
  int local_110;
  undefined4 local_10c;
  int *local_108 [2];
  undefined1 auStack_100 [4];
  int local_fc;
  undefined4 local_f0;
  int *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  int local_d8;
  undefined1 *local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [4];
  int local_c4;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0;
  undefined1 *local_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [60];
  
  local_168 = (void *)0x0;
  local_164 = (int *)0x0;
  local_160 = (int *)0x0;
  local_15c = (int *)0x0;
  local_158 = (int *)0x0;
  local_154 = (int *)0x0;
  uVar27 = FUN_0004be44();
  local_150 = __aeabi_uldivmod((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000,0);
  ppvVar15 = (void **)*param_4;
  ppvVar20 = (void **)param_4[1];
  local_148._0_4_ = 0;
  local_148._4_4_ = 0;
  bVar26 = ppvVar20 != ppvVar15;
  *param_4 = 0;
  param_4[1] = 0;
  ppvVar16 = &local_168;
  if (bVar26) {
    ppvVar16 = ppvVar15;
  }
  param_4[2] = 0;
  while (bVar26) {
    if (*ppvVar16 != (void *)0x0) {
      operator_delete(*ppvVar16);
    }
    ppvVar16 = ppvVar16 + 3;
    bVar26 = ppvVar20 != ppvVar16;
  }
  if (ppvVar15 != (void **)0x0) {
    operator_delete(ppvVar15);
  }
  iVar6 = param_3[1];
  iVar10 = *param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = iVar6 - iVar10 >> 2;
  if (uVar1 == 0) {
    param_1[2] = 0;
    puVar12 = (undefined4 *)0x0;
  }
  else {
    if (0x15555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar3 = operator_new(uVar1 * 0xc);
    puVar12 = puVar3 + uVar1 * 3;
    param_1[2] = (int)puVar12;
    *param_1 = (int)puVar3;
    param_1[1] = (int)puVar3;
    uVar17 = uVar1;
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
      }
      uVar17 = uVar17 - 1;
      puVar3 = puVar3 + 3;
    } while (uVar17 != 0);
  }
  param_1[1] = (int)puVar12;
  if (0 < (int)uVar1) {
    iVar18 = 0;
    do {
      local_17c = **(int **)(param_2 + 0x28);
      FUN_002a365c(local_108,&local_180,0);
      local_118 = &local_138;
      local_140 = (int *)0x42ff0000;
      local_10c = 0;
      local_110 = 0;
      local_134 = 0;
      local_138 = 0;
      local_13c = 0;
      local_120 = 0;
      local_124 = 0;
      local_128 = 0;
      local_130 = 0;
      local_12c = (int *)0x0;
      local_11c = 0;
      local_114 = &local_110;
      (**(code **)(*local_108[0] + 0xc))(local_108[0],local_108,&local_140,0xffffffff);
      if (local_7c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_7c);
          iVar11 = *local_7c;
          bVar26 = (bool)hasExclusiveAccess(local_7c);
        } while (!bVar26);
        *local_7c = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          FUN_0028289c(auStack_90);
        }
      }
      iVar11 = 0;
      local_70 = 0;
      local_74 = 0;
      local_78 = 0;
      local_80 = 0;
      if (0 < local_8c) {
        puVar12 = (undefined4 *)(local_68 + -4);
        do {
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_8c);
      }
      local_7c = (int *)0x0;
      if (local_64 != auStack_60) {
        FUN_0027f94c();
      }
      if (local_b4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_b4);
          iVar11 = *local_b4;
          bVar26 = (bool)hasExclusiveAccess(local_b4);
        } while (!bVar26);
        *local_b4 = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          FUN_0028289c(auStack_c8);
        }
      }
      iVar11 = 0;
      local_a8 = 0;
      local_ac = 0;
      local_b0 = 0;
      local_b8 = 0;
      if (0 < local_c4) {
        puVar12 = (undefined4 *)(local_a0 + -4);
        do {
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_c4);
      }
      local_b4 = (int *)0x0;
      if (local_9c != auStack_98) {
        FUN_0027f94c();
      }
      if (local_ec != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_ec);
          iVar11 = *local_ec;
          bVar26 = (bool)hasExclusiveAccess(local_ec);
        } while (!bVar26);
        *local_ec = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          FUN_0028289c(auStack_100);
        }
      }
      iVar11 = 0;
      local_e0 = 0;
      local_e4 = 0;
      local_e8 = 0;
      local_f0 = 0;
      if (0 < local_fc) {
        puVar12 = (undefined4 *)(local_d8 + -4);
        do {
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_fc);
      }
      local_ec = (int *)0x0;
      if (local_d4 != auStack_d0) {
        FUN_0027f94c();
      }
      iVar11 = *(int *)(param_2 + 8);
      if (iVar11 < 1) {
LAB_00135c40:
        puVar12 = (undefined4 *)param_4[1];
        if (puVar12 == (undefined4 *)param_4[2]) {
          puVar3 = (undefined4 *)*param_4;
          iVar11 = (int)puVar12 - (int)puVar3;
          iVar22 = iVar11 >> 2;
          uVar17 = iVar22 * -0x55555555;
          if (uVar17 == 0) {
            uVar17 = 0xc;
LAB_00135ce8:
            puVar5 = operator_new(uVar17);
            local_1d0 = (int)puVar5 + uVar17;
            local_1d4 = puVar5 + 3;
            puVar12 = (undefined4 *)param_4[1];
            puVar3 = (undefined4 *)*param_4;
            iVar11 = (int)puVar12 - (int)puVar3;
            piVar8 = param_4;
          }
          else {
            if ((CARRY4(uVar17,uVar17)) || (0x15555555 < (uint)(iVar22 * 0x55555556))) {
              uVar17 = 0xfffffffc;
              goto LAB_00135ce8;
            }
            if (iVar22 * 0x55555556 != 0) {
              uVar17 = iVar22 * 8;
              goto LAB_00135ce8;
            }
            piVar8 = (int *)&DAT_0000000c;
            local_1d4 = (undefined4 *)&DAT_0000000c;
            puVar5 = (undefined4 *)0x0;
            local_1d0 = 0;
          }
          iVar22 = (int)puVar5 + iVar11;
          if (iVar22 != 0) {
            piVar8 = (int *)0x0;
          }
          if (iVar22 != 0) {
            *(int **)((int)puVar5 + iVar11) = piVar8;
            *(int **)(iVar22 + 4) = piVar8;
            *(int **)(iVar22 + 8) = piVar8;
          }
          if (puVar12 != puVar3) {
            puVar21 = puVar3 + 3;
            uVar17 = ((uint)((int)puVar12 - (int)puVar21) >> 2) * 0x2aaaaaab & 0x3fffffff;
            puVar9 = puVar21;
            puVar23 = puVar5;
            puVar2 = puVar5;
            do {
              if (puVar23 != (undefined4 *)0x0) {
                puVar2[1] = 0;
                puVar2[2] = 0;
                *puVar2 = 0;
                *puVar2 = puVar9[-3];
                puVar9[-3] = 0;
                uVar25 = puVar2[1];
                puVar2[1] = puVar9[-2];
                puVar9[-2] = uVar25;
                uVar25 = puVar2[2];
                puVar2[2] = puVar9[-1];
                puVar9[-1] = uVar25;
              }
              puVar23 = puVar23 + 3;
              puVar9 = puVar9 + 3;
              puVar2 = puVar2 + 3;
            } while (puVar23 != puVar5 + (uVar17 + 1) * 3);
            local_1d4 = puVar5 + uVar17 * 3 + 6;
            while( true ) {
              if ((void *)*puVar3 != (void *)0x0) {
                operator_delete((void *)*puVar3);
              }
              if (puVar21 == puVar12) break;
              puVar3 = puVar21;
              puVar21 = puVar21 + 3;
            }
            puVar3 = (undefined4 *)*param_4;
          }
          if (puVar3 != (undefined4 *)0x0) {
            operator_delete(puVar3);
          }
          *param_4 = (int)puVar5;
          param_4[1] = (int)local_1d4;
          param_4[2] = local_1d0;
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = 0;
            puVar12[1] = 0;
            puVar12[2] = 0;
          }
          param_4[1] = (int)(puVar12 + 3);
        }
      }
      else {
        iVar22 = *(int *)(param_2 + 0xc);
        iVar24 = 0;
        bVar26 = false;
        do {
          if (0 < iVar22) {
            iVar11 = 0;
            do {
              while (*(int *)(*(int *)(param_2 + 0x10) + iVar11 * 4 +
                             **(int **)(param_2 + 0x2c) * iVar24) != *(int *)(*param_3 + iVar18)) {
                iVar11 = iVar11 + 1;
                if (iVar22 <= iVar11) goto LAB_001358cc;
              }
              bVar26 = true;
              *(undefined1 *)(*local_114 * iVar24 + local_130 + iVar11) = 0xff;
              iVar11 = iVar11 + 1;
              iVar22 = *(int *)(param_2 + 0xc);
            } while (iVar11 < iVar22);
LAB_001358cc:
            iVar11 = *(int *)(param_2 + 8);
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 < iVar11);
        if (!bVar26) goto LAB_00135c40;
        FUN_00132f24(local_1a4,&local_140);
        FUN_00134d78(param_4,local_1a4);
        if (local_1a4[0] != (void *)0x0) {
          operator_delete(local_1a4[0]);
        }
      }
      if (local_12c != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_12c);
          iVar11 = *local_12c;
          bVar26 = (bool)hasExclusiveAccess(local_12c);
        } while (!bVar26);
        *local_12c = iVar11 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar11 == 1) {
          FUN_0028289c(&local_140);
        }
      }
      iVar11 = 0;
      local_120 = 0;
      local_124 = 0;
      local_128 = 0;
      local_130 = 0;
      if (0 < local_13c) {
        piVar8 = local_118 + -1;
        do {
          piVar8 = piVar8 + 1;
          *piVar8 = 0;
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_13c);
      }
      local_12c = (int *)0x0;
      if (local_114 != &local_110) {
        FUN_0027f94c();
      }
      iVar18 = iVar18 + 4;
    } while (iVar6 - iVar10 != iVar18);
  }
  local_198 = auStack_190;
  FUN_0013266c(&local_198,"1","");
  if (local_158 == local_154) {
    FUN_0002f0c8(&local_15c,&local_198);
  }
  else {
    piVar8 = (int *)0x0;
    if (local_158 != (int *)0x0) {
      *local_158 = (int)(local_158 + 2);
      FUN_0013266c(local_158,local_198,local_198 + local_194);
      piVar8 = local_158;
    }
    local_158 = piVar8 + 6;
  }
  uVar27 = FUN_0004be44();
  lVar28 = __aeabi_uldivmod((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000,0);
  local_1b4 = ((int)lVar28 - (int)local_150) - (int)local_148;
  if (local_164 == local_160) {
    FUN_00033a18(&local_168,&local_1b4);
  }
  else {
    if (local_164 != (int *)0x0) {
      *local_164 = local_1b4;
    }
    local_164 = local_164 + 1;
  }
  local_148 = lVar28 - local_150;
  if (local_198 != auStack_190) {
    operator_delete(local_198);
  }
  local_140 = (int *)0x0;
  if (0 < (int)uVar1) {
    do {
      piVar8 = local_140;
      local_108[0] = (int *)0x0;
      do {
        if (local_108[0] != piVar8) {
          piVar13 = *(int **)(*param_1 + (int)local_108[0] * 0xc);
          piVar7 = *(int **)(*param_1 + (int)local_108[0] * 0xc + 4);
          iVar6 = (int)piVar7 - (int)piVar13;
          if (iVar6 >> 4 < 1) {
LAB_00135a94:
            iVar6 = iVar6 >> 2;
            if (iVar6 == 2) {
LAB_00135c26:
              if ((int *)*piVar13 != piVar8) {
                piVar13 = piVar13 + 1;
LAB_00135c2e:
                if ((int *)*piVar13 != piVar8) goto LAB_00135aa6;
              }
              goto joined_r0x00135c00;
            }
            if (iVar6 == 3) {
              if ((int *)*piVar13 == piVar8) goto joined_r0x00135c00;
              piVar13 = piVar13 + 1;
              goto LAB_00135c26;
            }
            if (iVar6 == 1) goto LAB_00135c2e;
          }
          else {
            if ((int *)*piVar13 != piVar8) {
              if ((int *)piVar13[1] == piVar8) {
                piVar13 = piVar13 + 1;
              }
              else if ((int *)piVar13[2] == piVar8) {
                piVar13 = piVar13 + 2;
              }
              else {
                if ((int *)piVar13[3] != piVar8) {
                  piVar19 = piVar13 + (iVar6 >> 4) * 4;
                  piVar14 = piVar13;
                  while (piVar13 = piVar14 + 4, piVar19 != piVar13) {
                    if ((int *)piVar14[4] == piVar8) goto joined_r0x00135c00;
                    if ((int *)piVar14[5] == piVar8) {
                      piVar13 = piVar14 + 5;
                      goto joined_r0x00135c00;
                    }
                    if ((int *)piVar14[6] == piVar8) {
                      piVar13 = piVar14 + 6;
                      goto joined_r0x00135c00;
                    }
                    if ((int *)piVar14[7] == piVar8) {
                      piVar13 = piVar14 + 7;
                      goto joined_r0x00135c00;
                    }
                    piVar14 = piVar13;
                  }
                  iVar6 = (int)piVar7 - (int)piVar19;
                  piVar13 = piVar19;
                  goto LAB_00135a94;
                }
                piVar13 = piVar13 + 3;
              }
            }
joined_r0x00135c00:
            if (piVar7 != piVar13) goto LAB_00135ac4;
          }
LAB_00135aa6:
          iVar6 = FUN_00135348(*param_4 + (int)piVar8 * 0xc,*param_4 + (int)local_108[0] * 0xc);
          if (iVar6 != 0) {
            iVar10 = *param_1;
            iVar6 = iVar10 + (int)local_140 * 0xc;
            puVar12 = *(undefined4 **)(iVar6 + 4);
            if (puVar12 == *(undefined4 **)(iVar6 + 8)) {
              FUN_00033a18(iVar6,local_108);
              iVar10 = *param_1;
            }
            else {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = local_108[0];
              }
              *(undefined4 **)(iVar6 + 4) = puVar12 + 1;
            }
            iVar10 = iVar10 + (int)local_108[0] * 0xc;
            puVar12 = *(undefined4 **)(iVar10 + 4);
            if (puVar12 != *(undefined4 **)(iVar10 + 8)) {
              if (puVar12 != (undefined4 *)0x0) {
                *puVar12 = local_140;
              }
              *(undefined4 **)(iVar10 + 4) = puVar12 + 1;
              piVar8 = local_140;
              goto LAB_00135ac4;
            }
            FUN_00033a18(iVar10,&local_140);
          }
          piVar8 = local_140;
        }
LAB_00135ac4:
        local_108[0] = (int *)((int)local_108[0] + 1);
      } while ((int)local_108[0] < (int)uVar1);
      local_140 = (int *)((int)piVar8 + 1);
    } while ((int)local_140 < (int)uVar1);
  }
  local_180 = auStack_178;
  FUN_0013266c(&local_180,"2","");
  if (local_158 == local_154) {
    FUN_0002f0c8(&local_15c,&local_180);
  }
  else {
    piVar8 = (int *)0x0;
    if (local_158 != (int *)0x0) {
      *local_158 = (int)(local_158 + 2);
      FUN_0013266c(local_158,local_180,local_180 + local_17c);
      piVar8 = local_158;
    }
    local_158 = piVar8 + 6;
  }
  uVar27 = FUN_0004be44();
  iVar6 = __aeabi_uldivmod((int)uVar27,(int)((ulonglong)uVar27 >> 0x20),1000,0);
  local_1b0 = (iVar6 - (int)local_150) - (int)local_148;
  if (local_164 == local_160) {
    FUN_00033a18(&local_168,&local_1b0);
  }
  else {
    if (local_164 != (int *)0x0) {
      *local_164 = local_1b0;
    }
    local_164 = local_164 + 1;
  }
  if (local_180 != auStack_178) {
    operator_delete(local_180);
  }
  FUN_0024f8a8(auStack_1ac,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_full_segmentation_factory.cpp"
               ,0x3b4);
  poVar4 = (ostream *)FUN_0024ffcc(auStack_1ac);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"getConnectList, t=",0x12);
  FUN_00029584(&local_140,&local_168);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,(char *)local_140,local_13c);
  if (local_140 != &local_138) {
    operator_delete(local_140);
  }
  FUN_0024ff84(auStack_1ac);
  piVar8 = local_158;
  if (local_15c != local_158) {
    piVar7 = local_15c + 2;
    piVar13 = local_15c;
    do {
      if ((int *)piVar7[-2] != piVar7) {
        operator_delete((int *)piVar7[-2]);
      }
      piVar13 = piVar13 + 6;
      piVar7 = piVar7 + 6;
    } while (piVar8 != piVar13);
    piVar8 = local_15c;
  }
  if (piVar8 != (int *)0x0) {
    operator_delete(piVar8);
  }
  if (local_168 != (void *)0x0) {
    operator_delete(local_168);
  }
  return param_1;
}

