// rea decompile_all
// name: MD5Update
// address: 0x16140
// body: available
// range: 0x16140-0x161b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void MD5Update(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar2 = (uVar1 & 0x1ff) >> 3;
  *(uint *)(param_1 + 0x10) = uVar1 + param_3 * 8;
  if (CARRY4(uVar1,param_3 * 8)) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar1 = 0x40 - uVar2;
  if (param_3 < uVar1) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    iVar3 = uVar2 + 0x18 + param_1;
    do {
      *(undefined1 *)(iVar3 + uVar5) = *(undefined1 *)(param_2 + uVar5);
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
    FUN_00015a70(param_1,param_1 + 0x18,uVar1,iVar3,param_4);
    for (; uVar5 + 0x3f < param_3; uVar5 = uVar5 + 0x40) {
      FUN_00015a70(param_1,param_2 + uVar5);
    }
    uVar2 = 0;
  }
  puVar4 = (undefined1 *)(param_1 + uVar2 + 0x18);
  puVar6 = puVar4 + (param_3 - uVar5);
  puVar7 = (undefined1 *)(param_2 + uVar5);
  for (; puVar6 != puVar4; puVar4 = puVar4 + 1) {
    *puVar4 = *puVar7;
    puVar7 = puVar7 + 1;
  }
  return;
}

