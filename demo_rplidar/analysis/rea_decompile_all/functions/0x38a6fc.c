// rea decompile_all
// name: FUN_0038a6fc
// address: 0x38a6fc
// body: available
// range: 0x38a6fc-0x38a8cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0038a6fc(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  undefined4 local_324;
  undefined1 local_320 [768];
  
  iVar11 = param_1 + 0x7c;
  iVar4 = FUN_0038d90c(iVar11,param_1 + 0x10);
  if (iVar4 == 0) {
    return false;
  }
  FUN_0038da48(iVar11,4);
  uVar5 = FUN_0038db50(iVar11);
  *(undefined4 *)(param_1 + 4) = uVar5;
  uVar5 = FUN_0038db50(iVar11);
  *(undefined4 *)(param_1 + 8) = uVar5;
  uVar6 = FUN_0038db50(iVar11);
  *(uint *)(param_1 + 0x4a0) = uVar6;
  FUN_0038da48(iVar11,4);
  uVar5 = FUN_0038db50(iVar11);
  *(undefined4 *)(param_1 + 0x4a8) = uVar5;
  uVar5 = FUN_0038db50(iVar11);
  *(undefined4 *)(param_1 + 0x4ac) = uVar5;
  iVar4 = FUN_0038db50(iVar11);
  *(int *)(param_1 + 0x4b0) = iVar4;
  if ((*(int *)(param_1 + 4) < 1) || (*(int *)(param_1 + 8) < 1)) {
LAB_0038a798:
    *(undefined4 *)(param_1 + 0x4a4) = 0xffffffff;
    *(undefined4 *)(param_1 + 8) = 0xffffffff;
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    FUN_0038d790(iVar11);
    return false;
  }
  uVar12 = *(uint *)(param_1 + 0x4a0);
  bVar13 = (uVar12 & 0xffffffef) == 8;
  if (!bVar13 && (uVar12 != 0x20 && uVar12 != 1)) goto LAB_0038a798;
  if (1 < *(uint *)(param_1 + 0x4a8)) {
    if (*(int *)(param_1 + 0xc) == 2) {
      if (uVar12 != 8) goto LAB_0038a798;
    }
    else if (*(int *)(param_1 + 0xc) != 3) goto LAB_0038a798;
  }
  if (*(int *)(param_1 + 0x4ac) == 0) {
    if (iVar4 != 0) goto LAB_0038a798;
    memset((void *)(param_1 + 0xa0),0,0x400);
    if (8 < (int)uVar12) {
      *(undefined4 *)(param_1 + 0xc) = 0x10;
      goto LAB_0038a8b2;
    }
  }
  else {
    bVar14 = uVar12 == 8;
    if ((int)uVar12 < 9) {
      bVar14 = *(int *)(param_1 + 0x4ac) == 1;
    }
    if (3 << (uVar6 & 0xff) < iVar4) {
      bVar14 = false;
    }
    local_324 = iVar4;
    if (bVar14 == false) goto LAB_0038a798;
    memset((void *)(param_1 + 0xa0),0,0x400);
    if (local_324 != 0) {
      iVar4 = FUN_0038da6c(iVar11,local_320,local_324);
      if (iVar4 == *(int *)(param_1 + 0x4b0)) {
        puVar9 = (undefined1 *)(iVar4 * 0x55555556);
        iVar4 = iVar4 / 3;
        if (0 < iVar4) {
          puVar9 = local_320 + iVar4 + -1;
          puVar7 = (undefined1 *)((int)&local_324 + 3);
          puVar8 = local_320 + iVar4 * 2 + -1;
          iVar10 = param_1;
          do {
            puVar9 = puVar9 + 1;
            uVar1 = *puVar9;
            puVar8 = puVar8 + 1;
            uVar2 = *puVar8;
            puVar7 = puVar7 + 1;
            uVar3 = *puVar7;
            *(undefined1 *)(iVar10 + 0xa3) = 0;
            *(undefined1 *)(iVar10 + 0xa0) = uVar2;
            *(undefined1 *)(iVar10 + 0xa1) = uVar1;
            *(undefined1 *)(iVar10 + 0xa2) = uVar3;
            iVar10 = iVar10 + 4;
          } while (puVar9 != local_320 + iVar4 * 2 + -1);
        }
        iVar4 = FUN_0038f36c((void *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0x4a0),puVar9);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = 0x10;
        }
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        uVar5 = FUN_0038d9c0(iVar11);
        *(undefined4 *)(param_1 + 0x4a4) = uVar5;
        return bVar14;
      }
      goto LAB_0038a798;
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0038f1e4(param_1 + 0xa0,uVar12);
LAB_0038a8b2:
  uVar5 = FUN_0038d9c0(iVar11);
  *(undefined4 *)(param_1 + 0x4a4) = uVar5;
  return bVar13 || (uVar12 == 0x20 || uVar12 == 1);
}

