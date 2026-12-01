// rea decompile_all
// name: FUN_003aec04
// address: 0x3aec04
// body: available
// range: 0x3aec04-0x3aeca1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003aec04(uint *param_1)

{
  ssize_t sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  while (uVar5 = param_1[0xb], uVar5 != 1) {
    if (uVar5 == 2) {
      param_1[0x18] = param_1[9];
      param_1[0x19] = param_1[6] << 1;
      iVar2 = FUN_003aeabc(param_1);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
    }
    else if (uVar5 == 0) {
      iVar2 = FUN_003ae918(param_1);
      if (iVar2 == -1) {
        return 0xffffffff;
      }
      if (param_1[0xb] == 0) {
        return 0;
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
    if ((param_1[0xd] != 0) && (param_1[0x16] == 0)) {
      return 0;
    }
  }
  uVar6 = param_1[6];
  uVar7 = param_1[9];
  uVar5 = 0;
  *param_1 = 0;
  do {
    sVar1 = read(param_1[4],(void *)(uVar5 + uVar7),uVar6 * 2 - uVar5);
    if (sVar1 < 1) {
      if (sVar1 != 0) {
        piVar3 = __errno_location();
        pcVar4 = strerror(*piVar3);
        FUN_003ae464(param_1,0xffffffff,pcVar4);
        return 0xffffffff;
      }
      param_1[0xd] = 1;
      break;
    }
    uVar5 = *param_1 + sVar1;
    *param_1 = uVar5;
  } while (uVar5 < uVar6 * 2);
  param_1[1] = param_1[9];
  return 0;
}

