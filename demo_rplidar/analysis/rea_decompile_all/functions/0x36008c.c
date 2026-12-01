// rea decompile_all
// name: FUN_0036008c
// address: 0x36008c
// body: available
// range: 0x36008c-0x360409 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0036008c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  int *piVar19;
  int local_54;
  int local_48;
  
  iVar8 = *(int *)(param_1 + 0x14);
  param_6 = param_7 * param_6;
  piVar19 = *(int **)(param_1 + 0x20);
  if (0 < param_5) {
    iVar9 = *(int *)(param_1 + 0x18) - iVar8 >> 3;
    local_54 = param_3;
    local_48 = param_2;
    do {
      if (0 < iVar9) {
        if (iVar9 < 9) {
          iVar17 = 0;
        }
        else {
          iVar17 = 0;
          iVar3 = iVar8 + 0x74;
          piVar7 = piVar19;
          do {
            iVar17 = iVar17 + 8;
            iVar12 = *(int *)(iVar3 + -0x68);
            iVar15 = *(int *)(iVar3 + -0x60);
            HintPreloadData(iVar3);
            HintPreloadData(iVar3 + 0x20);
            iVar10 = *(int *)(iVar3 + -0x6c);
            iVar14 = *(int *)(iVar3 + -0x58);
            *piVar7 = *(int *)(iVar3 + -0x74) * param_7 +
                      *(int *)(local_48 + *(int *)(iVar3 + -0x70) * 4);
            iVar1 = *(int *)(iVar3 + -100);
            iVar11 = *(int *)(iVar3 + -0x5c);
            piVar7[1] = iVar10 * param_7 + *(int *)(local_48 + iVar12 * 4);
            iVar16 = *(int *)(iVar3 + -0x50);
            iVar10 = *(int *)(iVar3 + -0x54);
            piVar7[2] = iVar1 * param_7 + *(int *)(local_48 + iVar15 * 4);
            iVar15 = *(int *)(iVar3 + -0x48);
            iVar12 = *(int *)(iVar3 + -0x4c);
            piVar7[3] = iVar11 * param_7 + *(int *)(local_48 + iVar14 * 4);
            iVar14 = *(int *)(iVar3 + -0x40);
            iVar1 = *(int *)(iVar3 + -0x44);
            piVar7[4] = iVar10 * param_7 + *(int *)(local_48 + iVar16 * 4);
            iVar11 = *(int *)(iVar3 + -0x38);
            iVar10 = *(int *)(iVar3 + -0x3c);
            piVar7[5] = iVar12 * param_7 + *(int *)(local_48 + iVar15 * 4);
            piVar7[6] = iVar1 * param_7 + *(int *)(local_48 + iVar14 * 4);
            piVar7[7] = iVar10 * param_7 + *(int *)(local_48 + iVar11 * 4);
            iVar3 = iVar3 + 0x40;
            piVar7 = piVar7 + 8;
          } while (iVar17 != (iVar9 - 9U & 0xfffffff8) + 8);
        }
        iVar3 = iVar8 + iVar17 * 8;
        piVar7 = piVar19 + iVar17;
        do {
          piVar13 = (int *)(iVar3 + 4);
          iVar3 = iVar3 + 8;
          iVar1 = iVar17 * 8;
          iVar17 = iVar17 + 1;
          *piVar7 = *(int *)(iVar8 + iVar1) * param_7 + *(int *)(local_48 + *piVar13 * 4);
          piVar7 = piVar7 + 1;
        } while (iVar17 < iVar9);
      }
      if (param_6 + -3 < 1) {
        iVar17 = 0;
      }
      else {
        iVar17 = 0;
        do {
          iVar3 = *piVar19 + iVar17;
          uVar2 = (uint)*(byte *)(*piVar19 + iVar17);
          uVar4 = (uint)*(byte *)(iVar3 + 1);
          uVar5 = (uint)*(byte *)(iVar3 + 2);
          uVar6 = (uint)*(byte *)(iVar3 + 3);
          if (1 < iVar9) {
            piVar7 = piVar19 + 1;
            do {
              piVar13 = piVar7 + 1;
              iVar3 = *piVar7 + iVar17;
              uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(*piVar7 + iVar17)] & 0xff;
              uVar4 = uVar4 - (byte)(&DAT_004114f0)[uVar4 - *(byte *)(iVar3 + 1)] & 0xff;
              uVar5 = uVar5 - (byte)(&DAT_004114f0)[uVar5 - *(byte *)(iVar3 + 2)] & 0xff;
              uVar6 = uVar6 - (byte)(&DAT_004114f0)[uVar6 - *(byte *)(iVar3 + 3)] & 0xff;
              piVar7 = piVar13;
            } while (piVar13 != piVar19 + iVar9);
          }
          *(uint *)(local_54 + iVar17) = uVar2 | uVar4 << 8 | uVar5 << 0x10 | uVar6 << 0x18;
          iVar17 = iVar17 + 4;
        } while (iVar17 < param_6 + -3);
        iVar17 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar17 < param_6) {
        puVar18 = (undefined1 *)(local_54 + iVar17);
        do {
          uVar2 = (uint)*(byte *)(*piVar19 + iVar17);
          if (1 < iVar9) {
            if (iVar9 < 10) {
              iVar3 = 1;
            }
            else {
              iVar3 = 1;
              piVar7 = piVar19 + 0x12;
              do {
                iVar3 = iVar3 + 8;
                HintPreloadData(piVar7);
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0x11] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0x10] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0xf] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0xe] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0xd] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0xc] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-0xb] + iVar17)] &
                        0xff;
                uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(piVar7[-10] + iVar17)] &
                        0xff;
                piVar7 = piVar7 + 8;
              } while ((iVar9 - 10U & 0xfffffff8) + 9 != iVar3);
            }
            piVar7 = piVar19 + iVar3;
            do {
              iVar3 = iVar3 + 1;
              uVar2 = uVar2 - (byte)(&DAT_004114f0)[uVar2 - *(byte *)(*piVar7 + iVar17)] & 0xff;
              piVar7 = piVar7 + 1;
            } while (iVar3 < iVar9);
          }
          iVar17 = iVar17 + 1;
          *puVar18 = (char)uVar2;
          puVar18 = puVar18 + 1;
        } while (param_6 != iVar17);
      }
      local_54 = local_54 + param_4;
      local_48 = local_48 + 4;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

