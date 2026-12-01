// rea decompile_all
// name: FUN_0025b0d4
// address: 0x25b0d4
// body: available
// range: 0x25b0d4-0x25b0e1 inclusive
// range: 0x25b0ec-0x25b1a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0025b0d4(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x10);
  switch(param_2) {
  case 0:
    *(undefined1 *)(iVar3 + 0x3f) = 0;
    return param_2;
  case 1:
    FUN_00261010(iVar3,0,param_3,param_4,param_4);
    *(undefined1 *)(iVar3 + 0x3f) = 1;
    return 0;
  case 2:
    FUN_0025e4dc(param_1,0);
    return 0;
  case 3:
    return (uint)(*(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc)) >> 10;
  case 4:
    return *(int *)(iVar3 + 8) + *(int *)(iVar3 + 0xc) & 0x3ff;
  case 5:
    break;
  case 6:
    uVar2 = *(uint *)(iVar3 + 0x70);
    *(int *)(iVar3 + 0x70) = param_3;
    return uVar2;
  case 7:
    uVar2 = *(uint *)(iVar3 + 0x74);
    if (param_3 < 0x28) {
      param_3 = 0x28;
    }
    *(int *)(iVar3 + 0x74) = param_3;
    return uVar2;
  default:
    return 0xffffffff;
  case 9:
    return (uint)*(byte *)(iVar3 + 0x3f);
  }
  uVar1 = *(undefined1 *)(iVar3 + 0x3f);
  *(undefined1 *)(iVar3 + 0x3f) = 1;
  if (param_3 == 0) {
    FUN_00261010(iVar3,0xfffff9c0,0,1,param_4);
    FUN_0025e440(param_1);
    *(undefined1 *)(iVar3 + 0x3f) = uVar1;
  }
  else {
    iVar4 = *(int *)(iVar3 + 0xc) + param_3 * 0x400;
    FUN_00261010(iVar3,iVar4,param_3,1,param_4);
    if (0 < *(int *)(*(int *)(param_1 + 0x10) + 0xc)) {
      FUN_0025e440(param_1);
    }
    *(undefined1 *)(iVar3 + 0x3f) = uVar1;
    if (iVar4 < 1) {
      return 0;
    }
  }
  return (uint)(*(char *)(iVar3 + 0x3d) == '\a');
}

