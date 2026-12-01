// rea decompile_all
// name: FUN_001fa886
// address: 0x1fa886
// body: available
// range: 0x1fa886-0x1fa9ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fa886(int param_1,code *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_14;
  int local_10;
  int *local_c;
  
  if (*(int *)(param_1 + 4) < 2) {
    return;
  }
  do {
    local_c = (int *)(param_1 + 8);
    while (*local_c != 0) {
      local_10 = *local_c;
      iVar1 = FUN_001fa9ac(param_1,local_10,param_2);
      if (*(int *)(iVar1 + 0x18) == 0) {
        if ((int *)(param_1 + 8) == local_c) {
          *(int *)(param_1 + 0xc) = iVar1;
          *(undefined1 *)(param_1 + 0x18) = 0;
          return;
        }
        break;
      }
      local_14 = *(int *)(iVar1 + 0x18);
      iVar2 = FUN_001fa9ac(param_1,local_14,param_2);
      uVar3 = *(undefined4 *)(iVar2 + 0x18);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0;
      while ((local_10 != 0 && (local_14 != 0))) {
        iVar1 = (*param_2)(local_10,local_14);
        if (iVar1 < 1) {
          *local_c = local_10;
          local_c = (int *)(local_10 + 0x18);
          local_10 = *(int *)(local_10 + 0x18);
        }
        else {
          *local_c = local_14;
          local_c = (int *)(local_14 + 0x18);
          local_14 = *(int *)(local_14 + 0x18);
        }
      }
      if (local_10 == 0) {
        *local_c = local_14;
        for (; *(int *)(local_14 + 0x18) != 0; local_14 = *(int *)(local_14 + 0x18)) {
        }
        *(undefined4 *)(local_14 + 0x18) = uVar3;
        local_c = (int *)(local_14 + 0x18);
      }
      else {
        *local_c = local_10;
        for (; *(int *)(local_10 + 0x18) != 0; local_10 = *(int *)(local_10 + 0x18)) {
        }
        *(undefined4 *)(local_10 + 0x18) = uVar3;
        local_c = (int *)(local_10 + 0x18);
      }
    }
  } while( true );
}

