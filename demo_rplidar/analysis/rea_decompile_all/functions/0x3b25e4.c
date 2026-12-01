// rea decompile_all
// name: FUN_003b25e4
// address: 0x3b25e4
// body: available
// range: 0x3b25e4-0x3b2b6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b25e4(int param_1,int param_2,int param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  ushort *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  uint uVar11;
  ushort uVar12;
  uint uVar13;
  int local_30;
  
  if (*(ushort *)(param_2 + 2) == 0) {
    iVar6 = 3;
    iVar4 = 0x8a;
  }
  else {
    iVar6 = 4;
    iVar4 = 7;
  }
  if (-1 < param_3) {
    puVar9 = (uint *)(param_1 + 0x16bc);
    puVar7 = (ushort *)(param_1 + 0x16b8);
    uVar13 = 0xffffffff;
    iVar3 = 0;
    uVar5 = (uint)*(ushort *)(param_2 + 2);
    local_30 = param_2;
    do {
      iVar10 = iVar3 + 1;
      uVar8 = (uint)*(ushort *)(local_30 + 6);
      if (iVar10 < iVar4) {
        if (uVar8 != uVar5) {
          if (iVar6 <= iVar10) goto LAB_003b2630;
          iVar6 = param_1 + uVar5 * 4;
          uVar13 = *puVar9;
          uVar11 = (uint)*(ushort *)(iVar6 + 0xa7e);
          uVar12 = *(ushort *)(iVar6 + 0xa7c);
          if ((int)(0x10 - uVar11) < (int)uVar13) {
            iVar4 = *(int *)(param_1 + 0x14);
            uVar1 = uVar12 << (uVar13 & 0xff) | *puVar7;
            *puVar7 = uVar1;
            *(int *)(param_1 + 0x14) = iVar4 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar1;
            iVar4 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar4 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)(*puVar7 >> 8);
            uVar11 = (uVar11 - 0x10) + *puVar9;
            uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - *puVar9 & 0xff));
            *puVar7 = uVar12;
            *puVar9 = uVar11;
          }
          else {
            uVar11 = uVar11 + uVar13;
            uVar12 = uVar12 << (uVar13 & 0xff) | *puVar7;
            *puVar7 = uVar12;
            *puVar9 = uVar11;
          }
          if (iVar3 != 0) {
            uVar13 = (uint)*(ushort *)(iVar6 + 0xa7e);
            if ((int)(0x10 - uVar13) < (int)uVar11) {
              uVar1 = *(ushort *)(iVar6 + 0xa7c);
              iVar4 = *(int *)(param_1 + 0x14);
              uVar12 = uVar1 << (uVar11 & 0xff) | uVar12;
              *puVar7 = uVar12;
              *(int *)(param_1 + 0x14) = iVar4 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)uVar12;
              iVar4 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar4 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar4) = (char)(*puVar7 >> 8);
              uVar13 = *puVar9 + (uVar13 - 0x10);
              uVar12 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar9 & 0xff));
              *puVar7 = uVar12;
              *puVar9 = uVar13;
            }
            else {
              uVar13 = uVar13 + uVar11;
              uVar12 = *(short *)(iVar6 + 0xa7c) << (uVar11 & 0xff) | uVar12;
              *puVar7 = uVar12;
              *puVar9 = uVar13;
            }
            if (iVar3 != 1) {
              uVar11 = (uint)*(ushort *)(iVar6 + 0xa7e);
              uVar1 = *(ushort *)(iVar6 + 0xa7c);
              if ((int)(0x10 - uVar11) < (int)uVar13) {
                iVar6 = *(int *)(param_1 + 0x14);
                uVar12 = uVar1 << (uVar13 & 0xff) | uVar12;
                *puVar7 = uVar12;
                *(int *)(param_1 + 0x14) = iVar6 + 1;
                *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar12;
                iVar6 = *(int *)(param_1 + 0x14);
                *(int *)(param_1 + 0x14) = iVar6 + 1;
                *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
                *puVar7 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar9 & 0xff));
                *puVar9 = (uVar11 - 0x10) + *puVar9;
              }
              else {
                *puVar7 = uVar1 << (uVar13 & 0xff) | uVar12;
                *puVar9 = uVar11 + uVar13;
              }
            }
          }
          goto joined_r0x003b2770;
        }
      }
      else {
LAB_003b2630:
        if (uVar5 == 0) {
          if (iVar10 < 0xb) {
            uVar11 = (uint)*(ushort *)(param_1 + 0xac2);
            uVar13 = *puVar9;
            uVar12 = *(ushort *)(param_1 + 0xac0);
            if ((int)(0x10 - uVar11) < (int)uVar13) {
              iVar6 = *(int *)(param_1 + 0x14);
              uVar1 = uVar12 << (uVar13 & 0xff) | *puVar7;
              *puVar7 = uVar1;
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar1;
              iVar6 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
              uVar11 = (uVar11 - 0x10) + *puVar9;
              uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - *puVar9 & 0xff));
              *puVar7 = uVar12;
              *puVar9 = uVar11;
            }
            else {
              uVar11 = uVar11 + uVar13;
              uVar12 = uVar12 << (uVar13 & 0xff) | *puVar7;
              *puVar7 = uVar12;
              *puVar9 = uVar11;
            }
            if ((int)uVar11 < 0xe) {
              sVar2 = (short)iVar3 + -2;
              uVar13 = uVar11 + 3;
              goto LAB_003b2b22;
            }
            iVar6 = *(int *)(param_1 + 0x14);
            uVar13 = iVar3 - 2U & 0xffff;
            uVar12 = (ushort)(uVar13 << (uVar11 & 0xff)) | uVar12;
            *puVar7 = uVar12;
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar12;
            iVar6 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
            *puVar7 = (ushort)((int)uVar13 >> (0x10 - *puVar9 & 0xff));
            *puVar9 = *puVar9 - 0xd;
          }
          else {
            uVar11 = (uint)*(ushort *)(param_1 + 0xac6);
            uVar13 = *puVar9;
            uVar12 = *(ushort *)(param_1 + 0xac4);
            if ((int)(0x10 - uVar11) < (int)uVar13) {
              iVar6 = *(int *)(param_1 + 0x14);
              uVar1 = uVar12 << (uVar13 & 0xff) | *puVar7;
              *puVar7 = uVar1;
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar1;
              iVar6 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
              uVar11 = (uVar11 - 0x10) + *puVar9;
              uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - *puVar9 & 0xff));
              *puVar7 = uVar12;
              *puVar9 = uVar11;
            }
            else {
              uVar11 = uVar11 + uVar13;
              uVar12 = uVar12 << (uVar13 & 0xff) | *puVar7;
              *puVar7 = uVar12;
              *puVar9 = uVar11;
            }
            if ((int)uVar11 < 10) {
              sVar2 = (short)iVar10 + -0xb;
              uVar13 = uVar11 + 7;
LAB_003b2b22:
              *puVar7 = sVar2 << (uVar11 & 0xff) | uVar12;
              *puVar9 = uVar13;
            }
            else {
              iVar6 = *(int *)(param_1 + 0x14);
              uVar13 = iVar3 - 10U & 0xffff;
              uVar12 = (ushort)(uVar13 << (uVar11 & 0xff)) | uVar12;
              *puVar7 = uVar12;
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar12;
              iVar6 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
              *puVar7 = (ushort)((int)uVar13 >> (0x10 - *puVar9 & 0xff));
              *puVar9 = *puVar9 - 9;
            }
          }
        }
        else {
          if (uVar5 == uVar13) {
            uVar13 = *puVar9;
            uVar12 = *puVar7;
          }
          else {
            iVar6 = param_1 + uVar5 * 4;
            uVar11 = *puVar9;
            uVar13 = (uint)*(ushort *)(iVar6 + 0xa7e);
            uVar12 = *(ushort *)(iVar6 + 0xa7c);
            iVar10 = iVar3;
            if ((int)(0x10 - uVar13) < (int)uVar11) {
              iVar6 = *(int *)(param_1 + 0x14);
              uVar1 = uVar12 << (uVar11 & 0xff) | *puVar7;
              *puVar7 = uVar1;
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar1;
              iVar6 = *(int *)(param_1 + 0x14);
              *(int *)(param_1 + 0x14) = iVar6 + 1;
              *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
              uVar13 = (uVar13 - 0x10) + *puVar9;
              uVar12 = (ushort)((int)(uint)uVar12 >> (0x10 - *puVar9 & 0xff));
              *puVar7 = uVar12;
              *puVar9 = uVar13;
            }
            else {
              uVar13 = uVar13 + uVar11;
              uVar12 = uVar12 << (uVar11 & 0xff) | *puVar7;
              *puVar7 = uVar12;
              *puVar9 = uVar13;
            }
          }
          uVar11 = (uint)*(ushort *)(param_1 + 0xabe);
          uVar1 = *(ushort *)(param_1 + 0xabc);
          if ((int)(0x10 - uVar11) < (int)uVar13) {
            iVar6 = *(int *)(param_1 + 0x14);
            uVar12 = uVar1 << (uVar13 & 0xff) | uVar12;
            *puVar7 = uVar12;
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar12;
            iVar6 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
            uVar11 = (uVar11 - 0x10) + *puVar9;
            uVar12 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar9 & 0xff));
            *puVar7 = uVar12;
            *puVar9 = uVar11;
          }
          else {
            uVar11 = uVar11 + uVar13;
            uVar12 = uVar1 << (uVar13 & 0xff) | uVar12;
            *puVar7 = uVar12;
            *puVar9 = uVar11;
          }
          if ((int)uVar11 < 0xf) {
            *puVar7 = (short)iVar10 + -3 << (uVar11 & 0xff) | uVar12;
            *puVar9 = uVar11 + 2;
          }
          else {
            uVar1 = (short)iVar10 - 3;
            iVar6 = *(int *)(param_1 + 0x14);
            uVar12 = uVar1 << (uVar11 & 0xff) | uVar12;
            *puVar7 = uVar12;
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)uVar12;
            iVar6 = *(int *)(param_1 + 0x14);
            *(int *)(param_1 + 0x14) = iVar6 + 1;
            *(char *)(*(int *)(param_1 + 8) + iVar6) = (char)(*puVar7 >> 8);
            *puVar7 = (ushort)((int)(uint)uVar1 >> (0x10 - *puVar9 & 0xff));
            *puVar9 = *puVar9 - 0xe;
          }
        }
joined_r0x003b2770:
        uVar13 = uVar5;
        if (uVar8 == 0) {
          iVar6 = 3;
          iVar4 = 0x8a;
          iVar10 = 0;
        }
        else if (uVar8 == uVar5) {
          iVar6 = 3;
          iVar4 = 6;
          iVar10 = 0;
          uVar13 = uVar8;
        }
        else {
          iVar6 = 4;
          iVar4 = 7;
          iVar10 = 0;
        }
      }
      local_30 = local_30 + 4;
      iVar3 = iVar10;
      uVar5 = uVar8;
    } while (param_2 + (param_3 + 1) * 4 != local_30);
  }
  return;
}

