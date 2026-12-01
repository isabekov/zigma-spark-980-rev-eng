// rea decompile_all
// name: FUN_000ea2fc
// address: 0xea2fc
// body: available
// range: 0xea2fc-0xea969 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000ea2fc(int *param_1,int *param_2,int param_3,int param_4,int *param_5,int *param_6,
                int *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int extraout_r1;
  float *pfVar15;
  float *pfVar16;
  int extraout_r1_00;
  int iVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  int *piVar25;
  int iVar26;
  float *pfVar27;
  int *piVar28;
  int *piVar29;
  int iVar30;
  int *piVar31;
  int *piVar32;
  int *piVar33;
  int iVar34;
  float *pfVar35;
  int *piVar36;
  int iVar37;
  float *pfVar38;
  float *pfVar39;
  float *pfVar40;
  int iVar41;
  float *pfVar42;
  float *pfVar43;
  float *pfVar44;
  float *pfVar45;
  bool bVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int local_dc;
  int local_c0;
  float *local_b8;
  int *local_b4;
  int *local_b0;
  int *local_ac;
  int local_a0;
  int local_78;
  uint local_74;
  uint local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  int local_5c;
  int local_58;
  int *local_54;
  int *local_50;
  int local_4c;
  int local_48;
  int *local_44;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  
  piVar28 = param_2;
  if ((int)param_1 <= (int)param_2) {
    piVar28 = param_1;
  }
  local_3c = 0;
  local_38 = 0;
  local_58 = param_3;
  local_54 = param_1;
  local_50 = param_2;
  local_4c = param_3;
  local_48 = param_4;
  local_44 = param_2;
  local_34 = param_4;
  if ((int)piVar28 < 0x11) {
    local_a0 = FUN_000e845c(&local_58,param_5,param_6);
  }
  else {
    piVar19 = (int *)(((int)piVar28 >> 7) * 0x10);
    iVar37 = 0;
    if ((int)piVar19 < 8) {
      piVar19 = (int *)&DAT_00000008;
    }
    *param_6 = 0;
    if ((int)param_7 <= (int)piVar19) {
      piVar19 = param_7;
    }
    local_b4 = param_5;
    local_a0 = -1;
    local_ac = piVar28;
    do {
      iVar10 = local_34;
      iVar18 = local_58;
      iVar20 = local_34 * iVar37;
      piVar21 = local_ac;
      if ((int)piVar19 <= (int)local_ac) {
        piVar21 = piVar19;
      }
      iVar34 = iVar37 + (int)piVar21;
      iVar17 = iVar20 + iVar37;
      iVar30 = local_34 * iVar34;
      iVar22 = ((int)param_1 - (int)piVar28) + (int)local_ac;
      iVar41 = 0xea3cb;
      iVar11 = FUN_000ea2fc(iVar22,piVar21,local_58 + iVar17 * 4,param_4,local_b4,&local_78,0x10);
      piVar23 = (int *)(iVar22 - (int)piVar21);
      piVar24 = (int *)((int)local_ac - (int)piVar21);
      bVar46 = iVar11 == 0;
      if (-1 < iVar11) {
        bVar46 = local_a0 == -1;
      }
      if (bVar46) {
        local_a0 = iVar11 + iVar37;
      }
      *param_6 = *param_6 + local_78;
      if (iVar37 < iVar34) {
        piVar29 = (int *)(iVar18 + iVar37 * 4);
        piVar25 = local_b4;
        piVar36 = param_6;
        do {
          iVar11 = *piVar25;
          if (0 < iVar37) {
            iVar41 = 0;
            piVar36 = piVar29;
          }
          piVar33 = piVar25 + 1;
          *piVar25 = iVar11 + iVar37;
          if (0 < iVar37) {
            piVar25 = (int *)((iVar11 + iVar37) * 4 + iVar18);
            do {
              iVar11 = *piVar36;
              iVar41 = iVar41 + 1;
              *piVar36 = *piVar25;
              piVar36 = piVar36 + iVar10;
              *piVar25 = iVar11;
              piVar25 = piVar25 + iVar10;
            } while (iVar41 != iVar37);
          }
          piVar29 = piVar29 + 1;
          piVar25 = piVar33;
        } while (param_5 + iVar34 != piVar33);
        if (piVar23 != (int *)0x0) {
          iVar11 = iVar18 + iVar30 * 4;
          piVar31 = (int *)(iVar37 * 4 + iVar11);
          piVar25 = local_b4;
          do {
            piVar32 = piVar25 + 1;
            if (0 < (int)piVar24) {
              piVar29 = (int *)0x0;
              piVar36 = piVar31;
            }
            if (0 < (int)piVar24) {
              piVar25 = (int *)(*piVar25 * 4 + iVar11);
              do {
                iVar41 = *piVar36;
                piVar29 = (int *)((int)piVar29 + 1);
                *piVar36 = *piVar25;
                piVar36 = piVar36 + iVar10;
                *piVar25 = iVar41;
                piVar25 = piVar25 + iVar10;
              } while (piVar24 != piVar29);
            }
            piVar31 = piVar31 + 1;
            piVar25 = piVar32;
          } while (piVar33 != piVar32);
          goto LAB_000ea49e;
        }
      }
      else if (piVar23 != (int *)0x0) {
LAB_000ea49e:
        local_74 = 0;
        local_70 = 0;
        DataMemoryBarrier(0x1b);
        local_6c = piVar21;
        local_68 = piVar24;
        local_64 = piVar21;
        if ((-1 < (int)((uint)DAT_004a58f4 << 0x1f)) &&
           (iVar11 = __cxa_guard_acquire(&DAT_004a58f4), iVar11 != 0)) {
          DAT_004a58f8 = 0x4000;
          DAT_004a58fc = 0x80000;
          DAT_004a5900 = 0x80000;
          __cxa_guard_release(&DAT_004a58f4);
        }
        piVar25 = local_64;
        piVar36 = local_6c;
        iVar9 = DAT_004a5900;
        iVar41 = DAT_004a58fc;
        iVar11 = DAT_004a58f8;
        piVar29 = local_6c;
        if ((int)local_6c < (int)local_64) {
          piVar29 = local_64;
        }
        if ((int)piVar29 < (int)piVar24) {
          piVar29 = piVar24;
        }
        piVar33 = piVar25;
        if ((int)piVar29 < 0x30) {
          local_c0 = (int)local_64 * (int)local_6c;
LAB_000ea82a:
          piVar33 = piVar25;
        }
        else {
          iVar26 = DAT_004a58f8 + -0x10;
          piVar29 = (int *)(iVar26 / 0x50 & 0xfffffff8);
          if ((int)piVar29 < 1) {
            if (1 < (int)local_64) {
              uVar13 = 0x30000;
              piVar29 = (int *)0x1;
              local_64 = (int *)0x1;
              iVar12 = 0x10;
              goto LAB_000ea552;
            }
            iVar12 = (int)local_64 << 4;
            uVar13 = __aeabi_uidiv(0x180000,(int)local_64 << 3,iVar26 * 0x66666667);
            piVar29 = (int *)0x1;
          }
          else if ((int)piVar29 < (int)local_64) {
            __aeabi_idivmod(local_64,piVar29);
            if (extraout_r1 == 0) {
              iVar12 = (int)piVar29 << 4;
              uVar13 = __aeabi_uidiv(0x180000,(int)piVar29 << 3);
              local_64 = piVar29;
            }
            else {
              iVar12 = __aeabi_idiv(piVar25,piVar29);
              iVar12 = __aeabi_idiv((int)piVar29 + (-1 - extraout_r1),(iVar12 + 1) * 8);
              piVar33 = piVar29 + iVar12 * -2;
              iVar12 = (int)piVar33 * 0x10;
              uVar13 = __aeabi_uidiv(0x180000,(int)piVar33 * 8);
              local_64 = piVar33;
            }
LAB_000ea552:
            piVar33 = local_64;
          }
          else {
            iVar12 = (int)local_64 << 4;
            uVar13 = __aeabi_uidiv(0x180000,(int)local_64 << 3,iVar26 * 0x66666667);
          }
          local_c0 = (int)piVar36 * (int)piVar33;
          iVar26 = iVar26 + local_c0 * -4;
          if (iVar26 < iVar12) {
            uVar14 = __aeabi_uidiv(&DAT_00480000,(int)piVar29 << 4);
          }
          else {
            uVar14 = __aeabi_uidiv(iVar26,(int)piVar33 << 2);
          }
          if ((int)uVar14 <= (int)uVar13) {
            uVar13 = uVar14;
          }
          if ((int)piVar24 <= (int)(uVar13 & 0xfffffffc)) {
            if (piVar33 == piVar25) {
              iVar26 = (int)piVar33 * (int)piVar24 * 4;
              piVar29 = piVar36;
              if (0x400 < iVar26) {
                if (iVar26 < 0x8001 && iVar9 != 0) {
                  if (0x23f < (int)piVar36) {
                    piVar29 = (int *)0x240;
                  }
                  iVar11 = iVar41;
                }
                else {
                  iVar11 = 0x180000;
                }
              }
              piVar31 = (int *)__aeabi_uidiv(iVar11,(int)piVar33 * 0xc);
              if ((int)piVar31 <= (int)piVar29) {
                piVar29 = piVar31;
              }
              if (piVar29 == (int *)0x0) goto LAB_000ea82a;
              __aeabi_idivmod(piVar36,piVar29);
              if (extraout_r1_00 != 0) {
                iVar11 = __aeabi_idiv(piVar36,piVar29);
                iVar11 = __aeabi_idiv((int)piVar29 - extraout_r1_00,iVar11 + 1);
                piVar29 = (int *)((int)piVar29 - iVar11);
              }
              local_c0 = (int)piVar29 * (int)piVar25;
              local_6c = piVar29;
            }
          }
        }
        local_5c = (int)piVar33 * (int)local_68;
        local_dc = iVar18 + (iVar37 + iVar30) * 4;
        local_60 = local_c0;
        FUN_000e90e8(piVar21,piVar24,iVar18 + iVar17 * 4,iVar10,local_dc,iVar10,&local_74);
        if (local_74 != 0) {
          free(*(void **)(local_74 - 4));
        }
        if (local_70 != 0) {
          free(*(void **)(local_70 - 4));
        }
        uVar13 = (uint)(iVar22 + (int)piVar24 < 0x14);
        pfVar27 = (float *)(iVar18 + (iVar20 + iVar34) * 4);
        if ((int)piVar21 < 1) {
          uVar13 = 0;
        }
        local_b8 = (float *)(iVar18 + (iVar34 + iVar30) * 4);
        if (uVar13 == 0) {
          if ((piVar21 != (int *)0x0) && (piVar24 != (int *)0x0)) {
            local_74 = uVar13;
            local_70 = uVar13;
            local_6c = piVar23;
            local_68 = piVar24;
            local_64 = piVar21;
            FUN_000e88d8(&local_64,&local_6c,&local_68,1);
            local_60 = (int)local_64 * (int)local_6c;
            local_5c = (int)local_64 * (int)local_68;
            FUN_000e9fdc(0xbf800000,piVar23,piVar24,piVar21,pfVar27,iVar10,local_dc,iVar10,local_b8,
                         iVar10,&local_74,0);
            if (local_74 != 0) {
              free(*(void **)(local_74 - 4));
            }
            if (local_70 != 0) {
              free(*(void **)(local_70 - 4));
            }
          }
        }
        else if ((0 < (int)piVar24) && (0 < (int)piVar23)) {
          local_b0 = (int *)0x0;
          local_dc = local_dc + 0x48;
          do {
            piVar36 = (int *)0x0;
            pfVar35 = pfVar27;
            pfVar38 = local_b8;
            do {
              fVar49 = *pfVar35 * *(float *)(local_dc + -0x48);
              if (piVar21 != (int *)0x1) {
                if ((int)piVar21 < 10) {
                  iVar18 = 1;
                }
                else {
                  pfVar15 = pfVar35 + iVar10;
                  pfVar16 = pfVar35 + iVar10 * 4;
                  iVar18 = 1;
                  iVar20 = local_dc;
                  do {
                    fVar48 = *pfVar15;
                    pfVar42 = pfVar15 + iVar10;
                    pfVar1 = (float *)(iVar20 + -0x44);
                    pfVar39 = pfVar15 + iVar10 * 4;
                    pfVar43 = pfVar15 + iVar10 * 2;
                    pfVar2 = (float *)(iVar20 + -0x40);
                    iVar18 = iVar18 + 8;
                    pfVar44 = pfVar16 + iVar10 * 2;
                    pfVar3 = (float *)(iVar20 + -0x3c);
                    pfVar4 = (float *)(iVar20 + -0x38);
                    fVar47 = *pfVar16;
                    pfVar40 = pfVar15 + iVar10 * 6;
                    pfVar5 = (float *)(iVar20 + -0x34);
                    pfVar15 = pfVar15 + iVar10 * 8;
                    pfVar45 = pfVar16 + iVar10 * 4;
                    pfVar16 = pfVar16 + iVar10 * 8;
                    pfVar6 = (float *)(iVar20 + -0x30);
                    pfVar7 = (float *)(iVar20 + -0x2c);
                    pfVar8 = (float *)(iVar20 + -0x28);
                    HintPreloadData(iVar20);
                    iVar20 = iVar20 + 0x20;
                    fVar49 = fVar49 + fVar48 * *pfVar1 + *pfVar42 * *pfVar2 + *pfVar43 * *pfVar3 +
                             *pfVar4 * fVar47 + *pfVar39 * *pfVar5 + *pfVar44 * *pfVar6 +
                             *pfVar40 * *pfVar7 + *pfVar45 * *pfVar8;
                  } while (((int)piVar21 - 10U & 0xfffffff8) + 9 != iVar18);
                }
                pfVar16 = (float *)(local_dc + -0x48 + iVar18 * 4);
                pfVar15 = pfVar35 + iVar18 * iVar10;
                do {
                  fVar48 = *pfVar15;
                  iVar18 = iVar18 + 1;
                  fVar47 = *pfVar16;
                  pfVar16 = pfVar16 + 1;
                  pfVar15 = pfVar15 + iVar10;
                  fVar49 = fVar49 + fVar47 * fVar48;
                } while (iVar18 < (int)piVar21);
              }
              piVar36 = (int *)((int)piVar36 + 1);
              pfVar35 = pfVar35 + 1;
              *pfVar38 = *pfVar38 - fVar49;
              pfVar38 = pfVar38 + 1;
            } while (piVar23 != piVar36);
            local_b8 = local_b8 + iVar10;
            local_b0 = (int *)((int)local_b0 + 1);
            local_dc = local_dc + iVar10 * 4;
          } while (piVar24 != local_b0);
        }
      }
      iVar37 = iVar37 + (int)piVar19;
      local_ac = (int *)((int)local_ac - (int)piVar19);
      local_b4 = local_b4 + (int)piVar19;
    } while (iVar37 < (int)piVar28);
  }
  return local_a0;
}

