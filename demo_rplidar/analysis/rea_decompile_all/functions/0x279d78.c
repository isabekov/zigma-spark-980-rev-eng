// rea decompile_all
// name: FUN_00279d78
// address: 0x279d78
// body: available
// range: 0x279d78-0x27a2e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00279d78(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                 uint param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  bool bVar21;
  bool bVar22;
  int local_50;
  int local_44;
  
  iVar7 = *param_7;
  local_44 = param_7[1];
  if (local_44 != 0) {
    iVar8 = iVar7 + -0xf;
    local_50 = param_1;
    do {
      if (iVar7 + -3 < 1) {
        iVar17 = 0;
      }
      else {
        if (iVar7 < 0x14) {
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          puVar5 = param_5;
          iVar6 = local_50 + 0x5c;
          do {
            uVar1 = *(uint *)(iVar6 + -0x5c);
            uVar10 = 0xffffffff;
            uVar19 = *(uint *)(iVar6 + -0x54);
            uVar18 = *(uint *)(iVar6 + -0x50);
            if ((int)uVar1 < 1) {
              uVar10 = 0;
            }
            uVar3 = *(uint *)(iVar6 + -0x4c);
            if (uVar1 < 0x10000) {
              uVar10 = uVar1;
            }
            uVar1 = *(uint *)(iVar6 + -0x58);
            uVar11 = 0xffffffff;
            uVar16 = *(uint *)(iVar6 + -0x44);
            iVar17 = iVar17 + 0x10;
            uVar14 = *(uint *)(iVar6 + -0x3c);
            if ((int)uVar1 < 1) {
              uVar11 = 0;
            }
            uVar13 = *(uint *)(iVar6 + -0x34);
            if (0xffff < uVar1) {
              uVar1 = uVar11;
            }
            uVar12 = *(uint *)(iVar6 + -0x2c);
            uVar11 = *(uint *)(iVar6 + -0x24);
            HintPreloadData(iVar6);
            HintPreloadData(iVar6 + 0x20);
            *puVar5 = uVar10 & 0xffff | uVar1 << 0x10;
            HintPreloadData(puVar5 + 0xb);
            uVar10 = 0xffffffff;
            if ((int)uVar19 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar19) {
              uVar19 = uVar10;
            }
            uVar10 = 0xffffffff;
            if ((int)uVar18 < 1) {
              uVar10 = 0;
            }
            uVar1 = *(uint *)(iVar6 + -0x40);
            if (0xffff < uVar18) {
              uVar18 = uVar10;
            }
            uVar20 = *(uint *)(iVar6 + -0x48);
            uVar10 = 0xffffffff;
            if ((int)uVar3 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar3) {
              uVar3 = uVar10;
            }
            puVar5[1] = uVar19 & 0xffff | uVar18 << 0x10;
            uVar10 = 0xffffffff;
            if ((int)uVar20 < 1) {
              uVar10 = 0;
            }
            uVar18 = *(uint *)(iVar6 + -0x30);
            if (uVar20 < 0x10000) {
              uVar10 = uVar20;
            }
            uVar19 = 0xffffffff;
            if ((int)uVar16 < 1) {
              uVar19 = 0;
            }
            uVar20 = *(uint *)(iVar6 + -0x38);
            if (0xffff < uVar16) {
              uVar16 = uVar19;
            }
            uVar19 = 0xffffffff;
            puVar5[2] = uVar3 & 0xffff | uVar10 << 0x10;
            if ((int)uVar1 < 1) {
              uVar19 = 0;
            }
            if (0xffff < uVar1) {
              uVar1 = uVar19;
            }
            uVar19 = *(uint *)(iVar6 + -0x28);
            uVar10 = *(uint *)(iVar6 + -0x20);
            puVar5[3] = uVar16 & 0xffff | uVar1 << 0x10;
            uVar1 = 0xffffffff;
            if ((int)uVar14 < 1) {
              uVar1 = 0;
            }
            if (0xffff < uVar14) {
              uVar14 = uVar1;
            }
            uVar1 = 0xffffffff;
            if ((int)uVar20 < 1) {
              uVar1 = 0;
            }
            if (0xffff < uVar20) {
              uVar20 = uVar1;
            }
            uVar1 = 0xffffffff;
            if ((int)uVar13 < 1) {
              uVar1 = 0;
            }
            if (0xffff < uVar13) {
              uVar13 = uVar1;
            }
            uVar1 = 0xffffffff;
            if ((int)uVar18 < 1) {
              uVar1 = 0;
            }
            puVar5[4] = uVar14 & 0xffff | uVar20 << 0x10;
            if (0xffff < uVar18) {
              uVar18 = uVar1;
            }
            uVar1 = 0xffffffff;
            if ((int)uVar12 < 1) {
              uVar1 = 0;
            }
            if (0xffff < uVar12) {
              uVar12 = uVar1;
            }
            uVar1 = 0xffffffff;
            if ((int)uVar11 < 1) {
              uVar1 = 0;
            }
            if (0xffff < uVar11) {
              uVar11 = uVar1;
            }
            uVar1 = 0xffffffff;
            if ((int)uVar19 < 1) {
              uVar1 = 0;
            }
            puVar5[5] = uVar13 & 0xffff | uVar18 << 0x10;
            if (0xffff < uVar19) {
              uVar19 = uVar1;
            }
            uVar18 = 0xffffffff;
            if ((int)uVar10 < 1) {
              uVar18 = 0;
            }
            puVar5[6] = uVar12 & 0xffff | uVar19 << 0x10;
            if (0xffff < uVar10) {
              uVar10 = uVar18;
            }
            puVar5[7] = uVar11 & 0xffff | uVar10 << 0x10;
            puVar5 = puVar5 + 8;
            iVar6 = iVar6 + 0x40;
          } while (iVar17 != (iVar7 - 0x14U & 0xfffffff0) + 0x10);
        }
        puVar15 = (uint *)(local_50 + iVar17 * 4);
        puVar5 = (uint *)((int)param_5 + iVar17 * 2);
        do {
          uVar1 = *puVar15;
          uVar10 = puVar15[1];
          uVar3 = 0xffffffff;
          uVar18 = puVar15[2];
          iVar17 = iVar17 + 4;
          uVar19 = puVar15[3];
          if ((int)uVar1 < 1) {
            uVar3 = 0;
          }
          puVar15 = puVar15 + 4;
          if (0xffff < uVar1) {
            uVar1 = uVar3;
          }
          uVar3 = 0xffffffff;
          if ((int)uVar10 < 1) {
            uVar3 = 0;
          }
          if (0xffff < uVar10) {
            uVar10 = uVar3;
          }
          uVar3 = 0xffffffff;
          if ((int)uVar18 < 1) {
            uVar3 = 0;
          }
          if (0xffff < uVar18) {
            uVar18 = uVar3;
          }
          uVar3 = 0xffffffff;
          if ((int)uVar19 < 1) {
            uVar3 = 0;
          }
          if (0xffff < uVar19) {
            uVar19 = uVar3;
          }
          *puVar5 = uVar1 & 0xffff | uVar10 << 0x10;
          puVar5[1] = uVar18 & 0xffff | uVar19 << 0x10;
          puVar5 = puVar5 + 2;
        } while (iVar17 < iVar7 + -3);
        iVar17 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar17 < iVar7) {
        iVar2 = iVar17 + 1;
        bVar22 = SBORROW4(iVar7,-0x7ffffff1);
        iVar6 = iVar7 + 0x7ffffff1;
        bVar21 = iVar7 == -0x7ffffff1;
        if (-0x7ffffff2 < iVar7) {
          bVar22 = SBORROW4(iVar8,iVar2);
          iVar6 = iVar8 - iVar2;
          bVar21 = iVar8 == iVar2;
        }
        if (!bVar21 && iVar6 < 0 == bVar22) {
          iVar6 = (int)param_5 + (iVar17 + 0x11) * 2;
          iVar9 = local_50 + (iVar17 + 0x11) * 4;
          do {
            iVar2 = iVar17;
            uVar1 = *(uint *)(iVar9 + -0x44);
            uVar10 = 0xffffffff;
            uVar19 = *(uint *)(iVar9 + -0x40);
            uVar18 = *(uint *)(iVar9 + -0x3c);
            uVar3 = *(uint *)(iVar9 + -0x38);
            if ((int)uVar1 < 1) {
              uVar10 = 0;
            }
            uVar14 = *(uint *)(iVar9 + -0x34);
            if (uVar1 < 0x10000) {
              uVar10 = uVar1;
            }
            uVar16 = *(uint *)(iVar9 + -0x30);
            uVar1 = *(uint *)(iVar9 + -0x2c);
            HintPreloadData(iVar9);
            HintPreloadData(iVar9 + 0x20);
            *(short *)(iVar6 + -0x22) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar19 < 1) {
              uVar10 = 0;
            }
            HintPreloadData(iVar6);
            if (uVar19 < 0x10000) {
              uVar10 = uVar19;
            }
            uVar19 = *(uint *)(iVar9 + -0x28);
            *(short *)(iVar6 + -0x20) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar18 < 1) {
              uVar10 = 0;
            }
            if (uVar18 < 0x10000) {
              uVar10 = uVar18;
            }
            uVar18 = *(uint *)(iVar9 + -0x24);
            *(short *)(iVar6 + -0x1e) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar3 < 1) {
              uVar10 = 0;
            }
            if (uVar3 < 0x10000) {
              uVar10 = uVar3;
            }
            uVar3 = *(uint *)(iVar9 + -0x20);
            *(short *)(iVar6 + -0x1c) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar14 < 1) {
              uVar10 = 0;
            }
            if (uVar14 < 0x10000) {
              uVar10 = uVar14;
            }
            uVar14 = *(uint *)(iVar9 + -0x1c);
            *(short *)(iVar6 + -0x1a) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar16 < 1) {
              uVar10 = 0;
            }
            if (uVar16 < 0x10000) {
              uVar10 = uVar16;
            }
            uVar16 = *(uint *)(iVar9 + -0x18);
            *(short *)(iVar6 + -0x18) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar1 < 1) {
              uVar10 = 0;
            }
            if (uVar1 < 0x10000) {
              uVar10 = uVar1;
            }
            uVar1 = *(uint *)(iVar9 + -0x14);
            *(short *)(iVar6 + -0x16) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar19 < 1) {
              uVar10 = 0;
            }
            if (uVar19 < 0x10000) {
              uVar10 = uVar19;
            }
            uVar19 = *(uint *)(iVar9 + -0x10);
            *(short *)(iVar6 + -0x14) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar18 < 1) {
              uVar10 = 0;
            }
            if (uVar18 < 0x10000) {
              uVar10 = uVar18;
            }
            uVar18 = *(uint *)(iVar9 + -0xc);
            *(short *)(iVar6 + -0x12) = (short)uVar10;
            uVar10 = 0xffffffff;
            if ((int)uVar3 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar3) {
              uVar3 = uVar10;
            }
            *(short *)(iVar6 + -0x10) = (short)uVar3;
            uVar10 = 0xffffffff;
            if ((int)uVar14 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar14) {
              uVar14 = uVar10;
            }
            *(short *)(iVar6 + -0xe) = (short)uVar14;
            uVar10 = 0xffffffff;
            if ((int)uVar16 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar16) {
              uVar16 = uVar10;
            }
            uVar10 = 0xffffffff;
            if ((int)uVar1 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar1) {
              uVar1 = uVar10;
            }
            *(short *)(iVar6 + -10) = (short)uVar1;
            uVar10 = 0xffffffff;
            if ((int)uVar19 < 1) {
              uVar10 = 0;
            }
            *(short *)(iVar6 + -0xc) = (short)uVar16;
            if (0xffff < uVar19) {
              uVar19 = uVar10;
            }
            uVar10 = 0xffffffff;
            if ((int)uVar18 < 1) {
              uVar10 = 0;
            }
            if (0xffff < uVar18) {
              uVar18 = uVar10;
            }
            *(short *)(iVar6 + -8) = (short)uVar19;
            *(short *)(iVar6 + -6) = (short)uVar18;
            uVar10 = *(uint *)(iVar9 + -8);
            uVar18 = 0xffffffff;
            iVar17 = iVar2 + 0x10;
            if ((int)uVar10 < 1) {
              uVar18 = 0;
            }
            if (0xffff < uVar10) {
              uVar10 = uVar18;
            }
            *(short *)(iVar6 + -4) = (short)uVar10;
            iVar6 = iVar6 + 0x20;
            iVar9 = iVar9 + 0x40;
          } while (iVar2 + 0x11 < iVar8);
          iVar2 = iVar2 + 0x11;
        }
        puVar4 = (undefined2 *)((int)param_5 + iVar17 * 2);
        puVar5 = (uint *)(local_50 + iVar17 * 4);
        do {
          uVar10 = *puVar5;
          uVar18 = 0xffffffff;
          if ((int)uVar10 < 1) {
            uVar18 = 0;
          }
          if (0xffff < uVar10) {
            uVar10 = uVar18;
          }
          *puVar4 = (short)uVar10;
          bVar21 = iVar2 < iVar7;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (bVar21);
      }
      local_50 = local_50 + (param_2 & 0xfffffffc);
      param_5 = (uint *)((int)param_5 + (param_6 & 0xfffffffe));
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  return;
}

