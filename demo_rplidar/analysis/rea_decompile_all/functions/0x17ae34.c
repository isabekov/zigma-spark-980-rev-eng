// rea decompile_all
// name: FUN_0017ae34
// address: 0x17ae34
// body: available
// range: 0x17ae34-0x17aeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017ae34(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = 1;
  iVar2 = 0x4c6744;
  DAT_004c66f0 = param_2;
  do {
    iVar5 = iVar4 + 2;
    HintPreloadData(iVar2);
    uVar1 = (param_2 ^ param_2 >> 0x1e) * 0x6c078965 + iVar4;
    iVar8 = iVar4 + 3;
    iVar6 = iVar4 + 4;
    iVar7 = iVar4 + 5;
    *(uint *)(iVar2 + -0x50) = uVar1;
    iVar9 = iVar4 + 6;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar4 + 1;
    iVar10 = iVar4 + 7;
    iVar4 = iVar4 + 8;
    *(uint *)(iVar2 + -0x4c) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar5;
    *(uint *)(iVar2 + -0x48) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar8;
    *(uint *)(iVar2 + -0x44) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar6;
    *(uint *)(iVar2 + -0x40) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar7;
    *(uint *)(iVar2 + -0x3c) = uVar1;
    uVar1 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar9;
    *(uint *)(iVar2 + -0x38) = uVar1;
    param_2 = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + iVar10;
    *(uint *)(iVar2 + -0x34) = param_2;
    iVar2 = iVar2 + 0x20;
  } while (iVar4 != 0x269);
  puVar3 = (uint *)0x4c7090;
  DAT_004c66e8 = 0x269;
  do {
    param_2 = (param_2 ^ param_2 >> 0x1e) * 0x6c078965 + DAT_004c66e8;
    DAT_004c66e8 = DAT_004c66e8 + 1;
    puVar3 = puVar3 + 1;
    *puVar3 = param_2;
  } while (DAT_004c66e8 != 0x270);
  return;
}

