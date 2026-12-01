// rea decompile_all
// name: FUN_0025556c
// address: 0x25556c
// body: available
// range: 0x25556c-0x25565d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025556c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;
  
  local_14 = 0;
  local_18 = 0;
  while( true ) {
    if ((local_14 == param_2) && (local_18 == param_4)) {
      return 1;
    }
    if (local_14 == param_2) {
      return 0;
    }
    if (local_18 == param_4) break;
    if ((*(char *)(local_14 + param_1) != *(char *)(local_18 + param_3)) &&
       (*(char *)(local_14 + param_1) != '?')) {
      if (*(char *)(local_14 + param_1) == '*') {
        if (local_14 + 1 == param_2) {
          uVar2 = 1;
        }
        else {
          do {
            iVar1 = FUN_0025556c(param_1 + local_14 + 1,(param_2 - local_14) + -1,param_3 + local_18
                                 ,param_4 - local_18);
            if (iVar1 != 0) {
              return 1;
            }
            local_18 = local_18 + 1;
          } while (local_18 != param_4);
          uVar2 = 0;
        }
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
    local_14 = local_14 + 1;
    local_18 = local_18 + 1;
  }
  if ((local_14 + 1 == param_2) && (*(char *)(local_14 + param_1) == '*')) {
    return 1;
  }
  return 0;
}

