// rea decompile_all
// name: FUN_0025df34
// address: 0x25df34
// body: available
// range: 0x25df00-0x25df31 inclusive
// range: 0x25df34-0x25df49 inclusive
// range: 0x25df5a-0x25e249 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025df34(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 *puVar10;
  int iVar11;
  undefined4 unaff_r5;
  int iVar12;
  undefined4 unaff_r6;
  int iVar13;
  int iVar14;
  undefined4 unaff_r7;
  undefined4 uVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  undefined4 unaff_lr;
  
  iVar13 = *(int *)(param_1 + 0x10);
  switch(*(undefined1 *)(iVar13 + 0x3d)) {
  case 0:
    *(undefined4 *)(iVar13 + 0x10) = 0;
    FUN_0025d7a8(iVar13);
    if (*(int *)(iVar13 + 0x4c) == 0) {
      *(undefined1 *)(iVar13 + 0x3d) = 1;
    }
    iVar11 = *(int *)(iVar13 + 0x10);
    break;
  case 1:
    iVar11 = iVar13;
    if (*(int *)(iVar13 + 0x4c) != 0) {
      do {
        FUN_0025d7a8(iVar13);
      } while (*(int *)(iVar13 + 0x4c) != 0);
      iVar11 = *(int *)(param_1 + 0x10);
    }
    *(undefined1 *)(iVar11 + 0x3d) = 8;
    *(undefined4 *)(iVar11 + 0x10) = 0;
    iVar2 = *(int *)(iVar11 + 0x50);
    if ((*(byte *)(param_1 + 5) & 3) != 0) {
      FUN_0025d3cc(iVar11,param_1);
    }
    if ((*(int *)(iVar11 + 0x30) << 0x19 < 0) && ((*(byte *)(*(int *)(iVar11 + 0x28) + 5) & 3) != 0)
       ) {
      FUN_0025d3cc(iVar11);
    }
    piVar17 = (int *)(iVar11 + 0x68);
    FUN_0025d47c(iVar11);
LAB_0025e07e:
    do {
      iVar14 = *piVar17;
      if (iVar14 == 0) {
LAB_0025e0ee:
        while (*(int *)(iVar11 + 0x4c) != 0) {
          FUN_0025d7a8(iVar11);
        }
        *(int *)(iVar11 + 0x4c) = iVar2;
        iVar14 = *(int *)(iVar11 + 0x10);
        while (iVar2 != 0) {
          FUN_0025d7a8(iVar11);
          iVar2 = *(int *)(iVar11 + 0x4c);
        }
        *(undefined4 *)(iVar11 + 0x10) = 0;
        FUN_0025dd8c(iVar11);
        FUN_0025dc70(iVar11,*(undefined4 *)(iVar11 + 0x54),0);
        FUN_0025dc70(iVar11,*(undefined4 *)(iVar11 + 0x5c),0);
        puVar10 = (undefined4 *)(iVar11 + 0x48);
        iVar2 = *(int *)(iVar11 + 0x10);
        uVar15 = *(undefined4 *)(iVar11 + 0x54);
        uVar16 = *(undefined4 *)(iVar11 + 0x5c);
        puVar5 = *(undefined4 **)(iVar11 + 0x60);
        if (*(undefined4 **)(iVar11 + 0x60) == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)(iVar11 + 0x60);
        }
        else {
          for (; (undefined4 *)*puVar5 != (undefined4 *)0x0; puVar5 = (undefined4 *)*puVar5) {
          }
        }
        while( true ) {
          puVar7 = (undefined4 *)*puVar10;
          if ((undefined4 *)*puVar10 == (undefined4 *)0x0) break;
          while ((*(byte *)((int)puVar7 + 5) & 3) == 0) {
            puVar8 = (undefined4 *)*puVar7;
            puVar10 = puVar7;
            puVar7 = puVar8;
            if (puVar8 == (undefined4 *)0x0) goto LAB_0025e160;
          }
          *puVar10 = *puVar7;
          *puVar7 = *puVar5;
          *puVar5 = puVar7;
          puVar5 = puVar7;
        }
LAB_0025e160:
        *(undefined4 *)(iVar11 + 0x6c) = 1;
        FUN_0025d4a8(iVar11);
        iVar9 = *(int *)(iVar11 + 0x4c);
        while (iVar9 != 0) {
          FUN_0025d7a8(iVar11);
          iVar9 = *(int *)(iVar11 + 0x4c);
        }
        *(undefined4 *)(iVar11 + 0x10) = 0;
        FUN_0025dd8c(iVar11);
        FUN_0025dd20(iVar11,*(undefined4 *)(iVar11 + 0x58));
        FUN_0025dd20(iVar11,*(undefined4 *)(iVar11 + 0x5c));
        FUN_0025dc70(iVar11,*(undefined4 *)(iVar11 + 0x54),uVar15);
        FUN_0025dc70(iVar11,*(undefined4 *)(iVar11 + 0x5c),uVar16);
        FUN_0026152c(iVar11);
        iVar18 = *(int *)(iVar11 + 0x10);
        *(byte *)(iVar11 + 0x3c) = *(byte *)(iVar11 + 0x3c) ^ 3;
        iVar12 = *(int *)(param_1 + 0x10);
        *(undefined1 *)(iVar12 + 0x3d) = 2;
        uVar15 = FUN_0025ddc4(param_1,iVar12 + 0x40,1);
        iVar9 = *(int *)(iVar13 + 8);
        iVar11 = *(int *)(iVar13 + 0xc);
        *(undefined4 *)(iVar12 + 0x44) = uVar15;
        *(int *)(iVar13 + 0x14) = iVar9 + iVar11;
        return iVar14 + iVar2 + iVar18;
      }
      bVar1 = *(byte *)(iVar14 + 5);
      while ((bVar1 & 7) == 0) {
        if (*(int *)(iVar14 + 0x24) == 0) {
          *piVar17 = *(int *)(iVar14 + 0x2c);
          *(int *)(iVar14 + 0x2c) = iVar14;
          goto LAB_0025e07e;
        }
        piVar17 = (int *)(iVar14 + 0x2c);
        iVar14 = *piVar17;
        if (iVar14 == 0) goto LAB_0025e0ee;
        bVar1 = *(byte *)(iVar14 + 5);
      }
      puVar10 = *(undefined4 **)(iVar14 + 0x24);
      *piVar17 = *(int *)(iVar14 + 0x2c);
      *(int *)(iVar14 + 0x2c) = iVar14;
      for (; puVar10 != (undefined4 *)0x0; puVar10 = (undefined4 *)puVar10[2]) {
        if (puVar10[3] != 0) {
          if ((((int *)*puVar10)[2] << 0x19 < 0) && ((*(byte *)(*(int *)*puVar10 + 5) & 3) != 0)) {
            FUN_0025d3cc(iVar11);
          }
          puVar10[3] = 0;
        }
      }
    } while( true );
  case 2:
    iVar11 = iVar13 + 0x48;
    uVar4 = 3;
    goto LAB_0025df00;
  case 3:
    iVar11 = iVar13 + 0x60;
    uVar4 = 4;
    goto LAB_0025df00;
  case 4:
    iVar11 = 0;
    uVar4 = 5;
LAB_0025df00:
    if (*(int *)(iVar13 + 0x44) != 0) {
      iVar14 = *(int *)(iVar13 + 0xc);
      iVar2 = FUN_0025ddc4(param_1,*(int *)(iVar13 + 0x44),0x50,iVar11,iVar11,unaff_r4,unaff_r5,
                           unaff_r6,unaff_r7,unaff_lr);
      *(int *)(iVar13 + 0x44) = iVar2;
      *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + (*(int *)(iVar13 + 0xc) - iVar14);
      if (iVar2 != 0) {
        return 400;
      }
    }
    *(undefined1 *)(iVar13 + 0x3d) = uVar4;
    *(int *)(iVar13 + 0x44) = iVar11;
    return 0;
  case 5:
    *(byte *)(*(int *)(iVar13 + 0x7c) + 5) =
         *(byte *)(*(int *)(iVar13 + 0x7c) + 5) & 0xf8 | *(byte *)(iVar13 + 0x3c) & 3;
    if (*(char *)(iVar13 + 0x3e) != '\x01') {
      uVar3 = *(uint *)(iVar13 + 0x20);
      uVar6 = uVar3 + 3 & (int)uVar3 >> 0x20;
      if (uVar3 < 0xfffffffd) {
        uVar6 = uVar3;
      }
      if (*(int *)(iVar13 + 0x1c) < (int)uVar6 >> 2) {
        iVar11 = *(int *)(iVar13 + 0xc);
        FUN_002613a8(param_1,(int)uVar3 / 2);
        iVar11 = *(int *)(iVar13 + 0xc) - iVar11;
      }
      else {
        iVar11 = 0;
      }
      *(int *)(iVar13 + 0x14) = *(int *)(iVar13 + 0x14) + iVar11;
    }
    *(undefined1 *)(iVar13 + 0x3d) = 6;
    return 0;
  case 6:
    if ((*(int *)(iVar13 + 0x60) == 0) || (*(char *)(iVar13 + 0x3e) == '\x01')) {
      iVar11 = 0;
      *(undefined1 *)(iVar13 + 0x3d) = 7;
    }
    else {
      iVar11 = FUN_0025d5ec();
      iVar11 = iVar11 * 5;
    }
    break;
  case 7:
    *(undefined4 *)(iVar13 + 0x50) = 0;
    *(undefined4 *)(iVar13 + 0x4c) = 0;
    *(undefined4 *)(iVar13 + 0x58) = 0;
    *(undefined4 *)(iVar13 + 0x5c) = 0;
    *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x20) << 2;
    *(undefined4 *)(iVar13 + 0x54) = 0;
    if ((*(byte *)(*(int *)(iVar13 + 0x7c) + 5) & 3) != 0) {
      FUN_0025d3cc(iVar13);
    }
    if ((*(int *)(iVar13 + 0x30) << 0x19 < 0) && ((*(byte *)(*(int *)(iVar13 + 0x28) + 5) & 3) != 0)
       ) {
      FUN_0025d3cc(iVar13);
    }
    FUN_0025d47c(iVar13);
    FUN_0025d4a8(iVar13);
    *(undefined1 *)(iVar13 + 0x3d) = 0;
    return *(int *)(iVar13 + 0x10);
  default:
    iVar11 = 0;
  }
  return iVar11;
}

