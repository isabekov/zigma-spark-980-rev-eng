// rea decompile_all
// name: FUN_0025d7a8
// address: 0x25d7a8
// body: available
// range: 0x25d7a8-0x25d7c3 inclusive
// range: 0x25d808-0x25dc6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025d7a8(int param_1)

{
  byte bVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  
  iVar10 = *(int *)(param_1 + 0x4c);
  bVar1 = *(byte *)(iVar10 + 5);
  *(byte *)(iVar10 + 5) = bVar1 | 4;
  switch(*(undefined1 *)(iVar10 + 4)) {
  case 5:
    iVar11 = *(int *)(iVar10 + 0x18);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar10 + 0x1c);
    if (iVar11 != 0) {
      if ((int)((uint)*(byte *)(iVar11 + 6) << 0x1c) < 0) {
        if ((*(byte *)(iVar11 + 5) & 3) != 0) {
          piVar8 = (int *)0x0;
          goto LAB_0025d870;
        }
      }
      else {
        piVar8 = (int *)FUN_002621a0(iVar11,3,*(undefined4 *)(param_1 + 0x94));
        if ((*(int *)(iVar10 + 0x18) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x18) + 5) & 3) != 0)) {
LAB_0025d870:
          FUN_0025d3cc(param_1);
        }
        if ((piVar8 != (int *)0x0) && ((piVar8[2] & 0xfU) == 4)) {
          iVar11 = *piVar8;
          pcVar3 = strchr((char *)(iVar11 + 0x10),0x6b);
          pcVar4 = strchr((char *)(iVar11 + 0x10),0x76);
          if (pcVar4 != (char *)0x0 || pcVar3 != (char *)0x0) {
            *(byte *)(iVar10 + 5) = *(byte *)(iVar10 + 5) & 0xfb;
            if (pcVar3 == (char *)0x0) {
              piVar8 = *(int **)(iVar10 + 0x10);
              uVar7 = *(uint *)(iVar10 + 8);
              piVar5 = (int *)((0x20 << *(sbyte *)(iVar10 + 7)) + (int)piVar8);
              uVar9 = (uint)(uVar7 != 0);
              if (piVar8 < piVar5) {
                do {
                  if (piVar8[2] == 0) {
                    if (piVar8[6] << 0x19 < 0) {
                      FUN_0025d678(piVar8);
                    }
                  }
                  else {
                    if ((piVar8[6] << 0x19 < 0) && ((*(byte *)(piVar8[4] + 5) & 3) != 0)) {
                      FUN_0025d3cc(param_1);
                    }
                    if (uVar9 == 0) {
                      uVar9 = piVar8[2] & 0x40;
                      if (uVar9 != 0) {
                        if ((piVar8[2] & 0xfU) == 4) {
                          uVar7 = FUN_0025d688(param_1);
                        }
                        else {
                          uVar7 = *(byte *)(*piVar8 + 5) & 3;
                        }
                        uVar9 = (uint)(uVar7 != 0);
                      }
                    }
                  }
                  piVar8 = piVar8 + 8;
                } while (piVar8 < piVar5);
                uVar7 = *(uint *)(iVar10 + 8);
              }
              if (*(char *)(param_1 + 0x3d) == '\0') {
                *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_1 + 0x50);
                *(int *)(param_1 + 0x50) = iVar10;
              }
              else if (uVar9 != 0) {
                *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_1 + 0x54);
                *(int *)(param_1 + 0x54) = iVar10;
              }
            }
            else if (pcVar4 == (char *)0x0) {
              FUN_0025d69c(param_1,iVar10);
              uVar7 = *(uint *)(iVar10 + 8);
            }
            else {
              uVar7 = *(uint *)(iVar10 + 8);
              *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(param_1 + 0x5c);
              *(int *)(param_1 + 0x5c) = iVar10;
            }
            goto LAB_0025d902;
          }
        }
      }
    }
    uVar7 = *(uint *)(iVar10 + 8);
    piVar8 = *(int **)(iVar10 + 0x10);
    piVar5 = (int *)((0x20 << *(sbyte *)(iVar10 + 7)) + (int)piVar8);
    if (uVar7 != 0) {
      uVar9 = 0;
      do {
        while( true ) {
          iVar11 = uVar9 * 0x10;
          uVar9 = uVar9 + 1;
          if ((*(int *)(*(int *)(iVar10 + 0xc) + iVar11 + 8) << 0x19 < 0) &&
             ((*(byte *)(*(int *)(*(int *)(iVar10 + 0xc) + iVar11) + 5) & 3) != 0)) break;
          if (uVar7 <= uVar9) goto LAB_0025d8bc;
        }
        FUN_0025d3cc(param_1);
        uVar7 = *(uint *)(iVar10 + 8);
      } while (uVar9 < uVar7);
LAB_0025d8bc:
      piVar8 = *(int **)(iVar10 + 0x10);
    }
    if (piVar8 < piVar5) {
LAB_0025d8d2:
      do {
        iVar11 = piVar8[2];
        if (iVar11 == 0) {
          if (piVar8[6] << 0x19 < 0) {
            FUN_0025d678(piVar8);
          }
        }
        else {
          if ((piVar8[6] << 0x19 < 0) && ((*(byte *)(piVar8[4] + 5) & 3) != 0)) {
            FUN_0025d3cc(param_1);
            iVar11 = piVar8[2];
          }
          if ((iVar11 << 0x19 < 0) && ((*(byte *)(*piVar8 + 5) & 3) != 0)) {
            piVar8 = piVar8 + 8;
            FUN_0025d3cc(param_1);
            if (piVar5 <= piVar8) break;
            goto LAB_0025d8d2;
          }
        }
        piVar8 = piVar8 + 8;
      } while (piVar8 < piVar5);
      uVar7 = *(uint *)(iVar10 + 8);
    }
LAB_0025d902:
    iVar11 = 0;
    if (*(int *)(iVar10 + 0x14) != 0) {
      iVar11 = 0x20 << *(sbyte *)(iVar10 + 7);
    }
    *(uint *)(param_1 + 0x10) = (uVar7 + 2) * 0x10 + iVar11 + *(int *)(param_1 + 0x10);
    return;
  case 6:
    iVar11 = *(int *)(iVar10 + 0xc);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar10 + 8);
    if ((iVar11 != 0) && ((*(byte *)(iVar11 + 5) & 3) != 0)) {
      FUN_0025d3cc();
    }
    uVar7 = (uint)*(byte *)(iVar10 + 6);
    if (uVar7 != 0) {
      iVar11 = 0;
      puVar14 = (undefined4 *)(iVar10 + 0x10);
      do {
        piVar8 = (int *)*puVar14;
        if (piVar8 != (int *)0x0) {
          piVar5 = (int *)*piVar8;
          if ((piVar5 == piVar8 + 2) || (*(char *)(param_1 + 0x3d) == '\b')) {
            if ((piVar5[2] << 0x19 < 0) && ((*(byte *)(*piVar5 + 5) & 3) != 0)) {
              FUN_0025d3cc(param_1);
              uVar7 = (uint)*(byte *)(iVar10 + 6);
            }
          }
          else {
            piVar8[3] = 1;
            uVar7 = (uint)*(byte *)(iVar10 + 6);
          }
        }
        iVar11 = iVar11 + 1;
        puVar14 = puVar14 + 1;
      } while (iVar11 < (int)uVar7);
    }
    *(uint *)(param_1 + 0x10) = uVar7 * 4 + 0x10 + *(int *)(param_1 + 0x10);
    return;
  default:
    return;
  case 8:
    uVar7 = *(uint *)(iVar10 + 0x20);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar10 + 0x28);
    *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(param_1 + 0x50);
    *(int *)(param_1 + 0x50) = iVar10;
    *(byte *)(iVar10 + 5) = bVar1 & 0xfb;
    if (uVar7 != 0) {
      uVar9 = *(uint *)(iVar10 + 0xc);
      if (uVar7 < uVar9) {
        uVar2 = uVar7 + 0x10;
        do {
          while ((uVar7 = uVar2, *(int *)(uVar7 - 8) << 0x19 < 0 &&
                 ((*(byte *)(*(int *)(uVar7 - 0x10) + 5) & 3) != 0))) {
            FUN_0025d3cc(param_1);
            uVar9 = *(uint *)(iVar10 + 0xc);
            uVar2 = uVar7 + 0x10;
            if (uVar9 <= uVar7) goto LAB_0025d9d0;
          }
          uVar2 = uVar7 + 0x10;
        } while (uVar7 < uVar9);
      }
LAB_0025d9d0:
      if (*(char *)(param_1 + 0x3d) == '\b') {
        iVar11 = *(int *)(iVar10 + 0x20);
        iVar13 = *(int *)(iVar10 + 0x60) * 0x10;
        for (; uVar7 < (uint)(iVar11 + iVar13); uVar7 = uVar7 + 0x10) {
          *(undefined4 *)(uVar7 + 8) = 0;
        }
        if ((iVar10 == *(int *)(iVar10 + 0x2c)) && (*(int *)(iVar10 + 0x24) != 0)) {
          *(undefined4 *)(iVar10 + 0x2c) = *(undefined4 *)(param_1 + 0x68);
          *(int *)(param_1 + 0x68) = iVar10;
        }
      }
      else {
        if (*(char *)(param_1 + 0x3e) != '\x01') {
          FUN_0025c2d4(iVar10);
        }
        iVar13 = *(int *)(iVar10 + 0x60) << 4;
      }
      *(uint *)(param_1 + 0x10) =
           iVar13 + (uint)*(ushort *)(iVar10 + 6) * 0x24 + 0x78 + *(int *)(param_1 + 0x10);
      return;
    }
    iVar10 = 1;
    break;
  case 9:
    iVar11 = *(int *)(iVar10 + 0x44);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar10 + 0x4c);
    if ((iVar11 != 0) && ((*(byte *)(iVar11 + 5) & 3) != 0)) {
      *(undefined4 *)(iVar10 + 0x44) = 0;
    }
    if ((*(int *)(iVar10 + 0x48) != 0) && ((*(byte *)(*(int *)(iVar10 + 0x48) + 5) & 3) != 0)) {
      FUN_0025d3cc(param_1);
    }
    iVar11 = *(int *)(iVar10 + 0x10);
    if (0 < iVar11) {
      iVar13 = 0;
      do {
        while( true ) {
          iVar12 = iVar13 * 0x10;
          iVar13 = iVar13 + 1;
          if ((*(int *)(*(int *)(iVar10 + 0x2c) + iVar12 + 8) << 0x19 < 0) &&
             ((*(byte *)(*(int *)(*(int *)(iVar10 + 0x2c) + iVar12) + 5) & 3) != 0)) break;
          if (iVar11 <= iVar13) goto LAB_0025da52;
        }
        FUN_0025d3cc(param_1);
        iVar11 = *(int *)(iVar10 + 0x10);
      } while (iVar13 < iVar11);
    }
LAB_0025da52:
    iVar11 = *(int *)(iVar10 + 0xc);
    if (0 < iVar11) {
      iVar13 = 0;
      do {
        while( true ) {
          iVar12 = *(int *)(*(int *)(iVar10 + 0x40) + iVar13 * 8);
          iVar13 = iVar13 + 1;
          if ((iVar12 == 0) || ((*(byte *)(iVar12 + 5) & 3) == 0)) break;
          FUN_0025d3cc(param_1);
          iVar11 = *(int *)(iVar10 + 0xc);
          if (iVar11 <= iVar13) goto LAB_0025da80;
        }
      } while (iVar13 < iVar11);
    }
LAB_0025da80:
    iVar11 = *(int *)(iVar10 + 0x1c);
    if (0 < iVar11) {
      iVar13 = 0;
      do {
        while( true ) {
          iVar12 = *(int *)(*(int *)(iVar10 + 0x34) + iVar13 * 4);
          iVar13 = iVar13 + 1;
          if ((iVar12 == 0) || ((*(byte *)(iVar12 + 5) & 3) == 0)) break;
          FUN_0025d3cc(param_1);
          iVar11 = *(int *)(iVar10 + 0x1c);
          if (iVar11 <= iVar13) goto LAB_0025daae;
        }
      } while (iVar13 < iVar11);
    }
LAB_0025daae:
    iVar13 = *(int *)(iVar10 + 0x20);
    if (0 < iVar13) {
      iVar12 = 0;
      iVar11 = iVar12;
      do {
        while( true ) {
          iVar11 = iVar11 + 1;
          iVar6 = *(int *)(*(int *)(iVar10 + 0x3c) + iVar12);
          iVar12 = iVar12 + 0xc;
          if ((iVar6 == 0) || ((*(byte *)(iVar6 + 5) & 3) == 0)) break;
          FUN_0025d3cc(param_1);
          iVar13 = *(int *)(iVar10 + 0x20);
          if (iVar13 <= iVar11) goto LAB_0025dade;
        }
      } while (iVar11 < iVar13);
LAB_0025dade:
      iVar11 = *(int *)(iVar10 + 0x1c);
    }
    iVar10 = (*(int *)(iVar10 + 0x14) + iVar11 + 0x14 + *(int *)(iVar10 + 0x18) +
              *(int *)(iVar10 + 0x10) * 4 + *(int *)(iVar10 + 0xc) * 2 + iVar13 * 3) * 4;
    break;
  case 0x26:
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar10 + 8);
    uVar7 = (uint)*(byte *)(iVar10 + 6);
    if (uVar7 != 0) {
      iVar13 = 0;
      iVar11 = iVar10;
      do {
        while ((iVar13 = iVar13 + 1, *(int *)(iVar11 + 0x18) << 0x19 < 0 &&
               ((*(byte *)(*(int *)(iVar11 + 0x10) + 5) & 3) != 0))) {
          iVar11 = iVar11 + 0x10;
          FUN_0025d3cc(param_1);
          uVar7 = (uint)*(byte *)(iVar10 + 6);
          if ((int)uVar7 <= iVar13) goto LAB_0025d848;
        }
        iVar11 = iVar11 + 0x10;
      } while (iVar13 < (int)uVar7);
    }
LAB_0025d848:
    *(uint *)(param_1 + 0x10) = uVar7 * 0x10 + 0x10 + *(int *)(param_1 + 0x10);
    return;
  }
  *(int *)(param_1 + 0x10) = iVar10 + *(int *)(param_1 + 0x10);
  return;
}

