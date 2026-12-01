// rea decompile_all
// name: FUN_0038f720
// address: 0x38f720
// body: available
// range: 0x38f720-0x38f923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0038f720(undefined4 *param_1,byte *param_2,int param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_r8;
  bool bVar11;
  
  puVar5 = (undefined4 *)(param_3 * 3 + (int)param_1);
  while (param_1 + 6 < puVar5) {
    bVar3 = *param_2;
    if ((bVar3 & 0x80) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 4;
    }
    if ((bVar3 & 0x40) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 4;
    }
    bVar11 = (bVar3 & 0x20) != 0;
    *param_1 = *(undefined4 *)(param_4 + iVar7);
    if (bVar11) {
      unaff_r8 = 4;
    }
    if (!bVar11) {
      unaff_r8 = 0;
    }
    if ((bVar3 & 0x10) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = 4;
    }
    *(undefined4 *)((int)param_1 + 3) = *(undefined4 *)(param_4 + iVar8);
    unaff_r8 = *(int *)(param_4 + unaff_r8);
    if ((bVar3 & 8) == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = 4;
    }
    if ((bVar3 & 2) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = 4;
    }
    *(int *)((int)param_1 + 6) = unaff_r8;
    if ((bVar3 & 1) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = 4;
    }
    *(undefined4 *)((int)param_1 + 9) = *(undefined4 *)(param_4 + iVar7);
    param_1[3] = *(undefined4 *)(param_4 + iVar8);
    *(undefined4 *)((int)param_1 + 0xf) = *(undefined4 *)(param_4 + (bVar3 & 4));
    *(undefined4 *)((int)param_1 + 0x12) = *(undefined4 *)(param_4 + iVar9);
    *(undefined4 *)((int)param_1 + 0x15) = *(undefined4 *)(param_4 + iVar6);
    param_1 = param_1 + 6;
    param_2 = param_2 + 1;
  }
  uVar4 = (uint)*param_2;
  if (puVar5 <= param_1) {
    return param_1;
  }
  if ((int)(uVar4 * 0x1000000) < 0) {
    iVar7 = 4;
  }
  else {
    iVar7 = 0;
  }
  uVar1 = param_4[iVar7 + 1];
  puVar10 = (undefined4 *)((int)param_1 + 3);
  uVar2 = param_4[iVar7 + 2];
  *(undefined1 *)param_1 = param_4[iVar7];
  *(undefined1 *)((int)param_1 + 1) = uVar1;
  *(undefined1 *)((int)param_1 + 2) = uVar2;
  if (puVar10 < puVar5) {
    puVar10 = (undefined4 *)((int)param_1 + 6);
    if ((int)(uVar4 * 0x2000000) < 0) {
      iVar7 = 4;
    }
    else {
      iVar7 = 0;
    }
    uVar1 = param_4[iVar7 + 1];
    uVar2 = param_4[iVar7 + 2];
    *(undefined1 *)((int)param_1 + 3) = param_4[iVar7];
    *(undefined1 *)(param_1 + 1) = uVar1;
    *(undefined1 *)((int)param_1 + 5) = uVar2;
    if (puVar10 < puVar5) {
      puVar10 = (undefined4 *)((int)param_1 + 9);
      if ((int)(uVar4 * 0x4000000) < 0) {
        iVar7 = 4;
      }
      else {
        iVar7 = 0;
      }
      uVar1 = param_4[iVar7 + 1];
      uVar2 = param_4[iVar7 + 2];
      *(undefined1 *)((int)param_1 + 6) = param_4[iVar7];
      *(undefined1 *)((int)param_1 + 7) = uVar1;
      *(undefined1 *)(param_1 + 2) = uVar2;
      if (puVar10 < puVar5) {
        puVar10 = param_1 + 3;
        if ((int)(uVar4 * 0x8000000) < 0) {
          iVar7 = 4;
        }
        else {
          iVar7 = 0;
        }
        uVar1 = param_4[iVar7 + 1];
        uVar2 = param_4[iVar7 + 2];
        *(undefined1 *)((int)param_1 + 9) = param_4[iVar7];
        *(undefined1 *)((int)param_1 + 10) = uVar1;
        *(undefined1 *)((int)param_1 + 0xb) = uVar2;
        if (puVar10 < puVar5) {
          puVar10 = (undefined4 *)((int)param_1 + 0xf);
          if ((int)(uVar4 * 0x10000000) < 0) {
            iVar7 = 4;
          }
          else {
            iVar7 = 0;
          }
          uVar1 = param_4[iVar7 + 1];
          uVar2 = param_4[iVar7 + 2];
          *(undefined1 *)(param_1 + 3) = param_4[iVar7];
          *(undefined1 *)((int)param_1 + 0xd) = uVar1;
          *(undefined1 *)((int)param_1 + 0xe) = uVar2;
          if (puVar10 < puVar5) {
            puVar10 = (undefined4 *)((int)param_1 + 0x12);
            if ((int)(uVar4 * 0x20000000) < 0) {
              iVar7 = 4;
            }
            else {
              iVar7 = 0;
            }
            uVar1 = param_4[iVar7 + 1];
            uVar2 = param_4[iVar7 + 2];
            *(undefined1 *)((int)param_1 + 0xf) = param_4[iVar7];
            *(undefined1 *)(param_1 + 4) = uVar1;
            *(undefined1 *)((int)param_1 + 0x11) = uVar2;
            if (puVar10 < puVar5) {
              if ((int)(uVar4 * 0x40000000) < 0) {
                iVar7 = 4;
              }
              else {
                iVar7 = 0;
              }
              uVar1 = param_4[iVar7 + 1];
              puVar10 = (undefined4 *)((int)param_1 + 0x15);
              uVar2 = param_4[iVar7 + 2];
              *(undefined1 *)((int)param_1 + 0x12) = param_4[iVar7];
              *(undefined1 *)((int)param_1 + 0x13) = uVar1;
              *(undefined1 *)(param_1 + 5) = uVar2;
              if (puVar10 < puVar5) {
                puVar10 = param_1 + 6;
                if ((int)(uVar4 * -0x80000000) < 0) {
                  iVar7 = 4;
                }
                else {
                  iVar7 = 0;
                }
                uVar1 = param_4[iVar7 + 1];
                uVar2 = param_4[iVar7 + 2];
                *(undefined1 *)((int)param_1 + 0x15) = param_4[iVar7];
                *(undefined1 *)((int)param_1 + 0x16) = uVar1;
                *(undefined1 *)((int)param_1 + 0x17) = uVar2;
                if (puVar10 < puVar5) {
                  uVar1 = param_4[1];
                  uVar2 = param_4[2];
                  *(undefined1 *)(param_1 + 6) = *param_4;
                  *(undefined1 *)((int)param_1 + 0x19) = uVar1;
                  *(undefined1 *)((int)param_1 + 0x1a) = uVar2;
                  return (undefined4 *)((int)param_1 + 0x1b);
                }
              }
              return puVar10;
            }
          }
        }
      }
    }
  }
  return puVar10;
}

