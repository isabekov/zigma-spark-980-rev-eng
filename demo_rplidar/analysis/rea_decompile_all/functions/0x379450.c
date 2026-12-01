// rea decompile_all
// name: FUN_00379450
// address: 0x379450
// body: available
// range: 0x379450-0x3796e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00379450(int *param_1,int param_2,int param_3,undefined4 *param_4,int param_5,
                 undefined4 *param_6,int *param_7,undefined4 param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  ushort *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  
  iVar17 = param_3;
  if (param_1[0x18] != 0) {
    iVar17 = *(int *)(*(int *)(param_1[0x18] + 0x10) + param_3 * 4);
  }
  iVar16 = *(int *)(param_2 + 0x20);
  uVar8 = *(uint *)param_1[10];
  iVar5 = __aeabi_idiv(((uint *)param_1[10])[1],
                       ((uVar8 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar8 & 7) << 1) & 3));
  iVar6 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_8);
  if (param_1[0x10] == 0) {
    iVar14 = *(int *)(param_2 + 0x30) * param_1[1];
    param_5 = *(int *)(param_1[0x15] + 0x10) +
              (param_1[7] * iVar14 + iVar14 + param_1[1] * param_3 + *(int *)(param_2 + 0x2c)) * 4;
    *param_7 = param_5;
    iVar14 = param_1[9];
  }
  else {
    iVar14 = *(int *)(param_2 + 0x30) * param_1[1];
    iVar12 = *(int *)(param_1[0x15] + 0x10);
    iVar14 = (param_1[7] * iVar14 + iVar14 + param_1[1] * param_3 + *(int *)(param_2 + 0x2c)) * 2;
    if (0 < iVar16) {
      if (iVar16 < 0x11) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0;
        iVar7 = iVar14 + 0x28 + iVar12;
        iVar10 = param_5 + 0x50;
        do {
          iVar15 = iVar15 + 0x10;
          uVar1 = *(ushort *)(iVar7 + -0x24);
          uVar2 = *(ushort *)(iVar7 + -0x22);
          uVar3 = *(ushort *)(iVar7 + -0x28);
          HintPreloadData(iVar7);
          *(uint *)(iVar10 + -0x4c) = (uint)*(ushort *)(iVar7 + -0x26);
          uVar4 = *(ushort *)(iVar7 + -0x20);
          *(uint *)(iVar10 + -0x48) = (uint)uVar1;
          uVar1 = *(ushort *)(iVar7 + -0x1e);
          *(uint *)(iVar10 + -0x44) = (uint)uVar2;
          uVar2 = *(ushort *)(iVar7 + -0x1c);
          *(uint *)(iVar10 + -0x40) = (uint)uVar4;
          uVar4 = *(ushort *)(iVar7 + -0x1a);
          *(uint *)(iVar10 + -0x3c) = (uint)uVar1;
          uVar1 = *(ushort *)(iVar7 + -0x18);
          *(uint *)(iVar10 + -0x38) = (uint)uVar2;
          uVar2 = *(ushort *)(iVar7 + -0x16);
          *(uint *)(iVar10 + -0x34) = (uint)uVar4;
          uVar4 = *(ushort *)(iVar7 + -0x14);
          *(uint *)(iVar10 + -0x30) = (uint)uVar1;
          uVar1 = *(ushort *)(iVar7 + -0x12);
          *(uint *)(iVar10 + -0x2c) = (uint)uVar2;
          uVar2 = *(ushort *)(iVar7 + -0x10);
          *(uint *)(iVar10 + -0x28) = (uint)uVar4;
          uVar4 = *(ushort *)(iVar7 + -0xe);
          *(uint *)(iVar10 + -0x24) = (uint)uVar1;
          uVar1 = *(ushort *)(iVar7 + -0xc);
          HintPreloadData(iVar10);
          HintPreloadData(iVar10 + 0x20);
          *(uint *)(iVar10 + -0x50) = (uint)uVar3;
          *(uint *)(iVar10 + -0x20) = (uint)uVar2;
          *(uint *)(iVar10 + -0x1c) = (uint)uVar4;
          *(uint *)(iVar10 + -0x18) = (uint)uVar1;
          *(uint *)(iVar10 + -0x14) = (uint)*(ushort *)(iVar7 + -10);
          iVar7 = iVar7 + 0x20;
          iVar10 = iVar10 + 0x40;
        } while (iVar15 != (iVar16 - 0x11U & 0xfffffff0) + 0x10);
      }
      puVar11 = (uint *)(param_5 + iVar15 * 4);
      puVar13 = (ushort *)(iVar12 + iVar14 + iVar15 * 2);
      do {
        iVar15 = iVar15 + 1;
        *puVar11 = (uint)*puVar13;
        puVar11 = puVar11 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar15 < iVar16);
    }
    *param_7 = param_5;
    iVar14 = param_1[9];
  }
  if (iVar14 == 1) {
    if (0 < iVar16) {
      piVar9 = (int *)(param_5 + -4);
      if (param_1[0x10] == 0) {
        iVar14 = 0;
        puVar18 = param_4;
        do {
          piVar9 = piVar9 + 1;
          iVar14 = iVar14 + 1;
          if (*piVar9 < 0) break;
          *puVar18 = *(undefined4 *)
                      (*(int *)(param_1[10] + 0x10) +
                      (*(int *)(iVar6 + *piVar9 * 4) * iVar5 + iVar17) * 4);
          puVar18 = puVar18 + 1;
        } while (iVar16 != iVar14);
      }
      else {
        iVar14 = 0;
        puVar18 = param_4;
        do {
          piVar9 = piVar9 + 1;
          if (*piVar9 == 0xffff) break;
          iVar14 = iVar14 + 1;
          *puVar18 = *(undefined4 *)
                      (*(int *)(param_1[10] + 0x10) +
                      (*(int *)(iVar6 + *piVar9 * 4) * iVar5 + iVar17) * 4);
          puVar18 = puVar18 + 1;
        } while (iVar16 != iVar14);
      }
    }
  }
  else if (0 < iVar16) {
    if (param_1[0x10] == 0) {
      piVar9 = (int *)(param_5 + -4);
      iVar14 = 0;
      puVar18 = param_4;
      do {
        piVar9 = piVar9 + 1;
        iVar14 = iVar14 + 1;
        if (*piVar9 < 0) break;
        *puVar18 = *(undefined4 *)
                    (*(int *)(param_1[10] + 0x10) +
                    (*(int *)(iVar6 + *piVar9 * 4) + iVar17 * iVar5) * 4);
        puVar18 = puVar18 + 1;
      } while (iVar16 != iVar14);
    }
    else {
      piVar9 = (int *)(param_5 + -4);
      iVar14 = 0;
      puVar18 = param_4;
      do {
        piVar9 = piVar9 + 1;
        if (*piVar9 == 0xffff) {
          *param_6 = param_4;
          return;
        }
        iVar14 = iVar14 + 1;
        *puVar18 = *(undefined4 *)
                    (*(int *)(param_1[10] + 0x10) +
                    (*(int *)(iVar6 + *piVar9 * 4) + iVar17 * iVar5) * 4);
        puVar18 = puVar18 + 1;
      } while (iVar16 != iVar14);
    }
  }
  *param_6 = param_4;
  return;
}

