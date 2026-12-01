// rea decompile_all
// name: FUN_003c6090
// address: 0x3c6090
// body: available
// range: 0x3c6090-0x3c613b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_003c6090(undefined1 *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char *__filename;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  stat sStack_68;
  
  *param_1 = 0;
  __filename = (char *)*param_2;
  *(undefined4 *)(param_1 + 4) = 0xffff;
  iVar1 = __xstat(3,__filename,&sStack_68);
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar5 = *piVar2;
    iVar1 = std::_V2::generic_category();
    param_3[1] = iVar1;
    *param_3 = iVar5;
    if (iVar5 == 0x14 || iVar5 == 2) {
      *param_1 = 0xff;
    }
    else if (iVar5 == 0x4b) {
      *param_1 = 8;
    }
    return param_1;
  }
  uVar4 = sStack_68.st_mode & 0xf000;
  if (uVar4 == 0x8000) {
    uVar3 = 1;
  }
  else if (uVar4 == 0x4000) {
    uVar3 = 2;
  }
  else if (uVar4 == 0x2000) {
    uVar3 = 5;
  }
  else if (uVar4 == 0x6000) {
    uVar3 = 4;
  }
  else if (uVar4 == 0x1000) {
    uVar3 = 6;
  }
  else if (uVar4 == 0xa000) {
    uVar3 = 3;
  }
  else if (uVar4 == 0xc000) {
    uVar3 = 7;
  }
  else {
    uVar3 = 8;
  }
  *param_1 = uVar3;
  *(__mode_t *)(param_1 + 4) = sStack_68.st_mode & 0xfff;
  iVar1 = std::_V2::system_category();
  param_3[1] = iVar1;
  *param_3 = 0;
  return param_1;
}

