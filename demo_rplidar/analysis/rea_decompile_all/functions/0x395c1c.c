// rea decompile_all
// name: FUN_00395c1c
// address: 0x395c1c
// body: available
// range: 0x395c1c-0x395dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00395c1c(int *param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  
  uVar3 = 0x73;
  iVar8 = 0;
  do {
    while( true ) {
      iVar4 = iVar8 + 1;
      uVar5 = *(uint *)(*param_1 + 0x10);
      if (-1 < (int)(uVar5 << 0x1d)) break;
      uVar9 = uVar5 & 0x21;
      bVar11 = (uVar5 & 0x10) != 0;
      iVar10 = param_1[3];
      iVar6 = (uVar5 & 3) + 1;
      iVar8 = iVar8 * iVar6 * 2 + iVar10;
      uVar1 = (&DAT_00414774)[uVar3 / 0xe7];
      if (bVar11) {
        iVar10 = 2;
      }
      uVar5 = (uint)(uVar9 == 0x21);
      if (bVar11) {
        iVar7 = 0;
      }
      else {
        iVar7 = 2;
        iVar10 = 0;
      }
      if (iVar6 != 3) {
        if (iVar6 != 4) {
          if (iVar6 == 2) {
            *(undefined2 *)(iVar8 + (uint)(uVar9 != 0x21) * 2) = 0xffff;
          }
          *(undefined2 *)(iVar8 + uVar5 * 2) = uVar1;
          goto LAB_00395ca6;
        }
        if (uVar9 == 0x21) {
          iVar6 = 0;
        }
        else {
          iVar6 = 6;
        }
        *(undefined2 *)(iVar8 + iVar6) = 0xffff;
      }
      *(undefined2 *)(iVar8 + (iVar7 + uVar5) * 2) = uVar1;
      *(undefined2 *)(iVar8 + (uVar5 + 1) * 2) = uVar1;
      *(undefined2 *)(iVar8 + (iVar10 + uVar5) * 2) = uVar1;
LAB_00395ca6:
      uVar3 = uVar3 + 0x100;
      iVar8 = iVar4;
      if (iVar4 == 0xe7) goto LAB_00395d24;
    }
    uVar9 = uVar5 & 0x21;
    iVar6 = (uVar5 & 3) + 1;
    iVar10 = 0;
    iVar8 = iVar6 * iVar8 + param_1[3];
    if ((uVar5 & 0x10) == 0) {
      iVar10 = 2;
      iVar7 = 0;
    }
    else {
      iVar7 = 2;
    }
    uVar5 = (uint)(uVar9 == 0x21);
    uVar2 = (undefined1)(uVar3 / 0xe7);
    if (iVar6 == 3) {
LAB_00395d78:
      *(undefined1 *)(iVar10 + iVar8 + uVar5) = uVar2;
      *(undefined1 *)(iVar8 + uVar5 + 1) = uVar2;
      *(undefined1 *)(iVar8 + iVar7 + uVar5) = uVar2;
      goto LAB_00395ca6;
    }
    if (iVar6 == 4) {
      if (uVar9 == 0x21) {
        iVar6 = 0;
      }
      else {
        iVar6 = 3;
      }
      *(undefined1 *)(iVar8 + iVar6) = 0xff;
      goto LAB_00395d78;
    }
    if (iVar6 == 2) {
      *(undefined1 *)(iVar8 + (uint)(uVar9 != 0x21)) = 0xff;
    }
    *(undefined1 *)(iVar8 + uVar5) = uVar2;
    uVar3 = uVar3 + 0x100;
    iVar8 = iVar4;
  } while (iVar4 != 0xe7);
LAB_00395d24:
  iVar8 = 0x33;
  iVar10 = 0xe8;
  FUN_00394fc8(param_1,iVar4,0xff,0xff,0xff,0);
  do {
    iVar4 = iVar10;
    iVar6 = 0;
    do {
      iVar7 = iVar6 + 0x33;
      FUN_00394fc8(param_1,iVar4,iVar6,iVar6,iVar6,iVar8);
      iVar4 = iVar4 + 1;
      iVar6 = iVar7;
    } while (iVar7 != 0x132);
    iVar10 = iVar10 + 6;
    iVar8 = iVar8 + 0x33;
  } while (iVar10 != 0x100);
  return 0x100;
}

