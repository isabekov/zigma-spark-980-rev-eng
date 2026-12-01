// rea decompile_all
// name: base64_encode
// address: 0x1c8a4
// body: available
// range: 0x1c8a4-0x1c94d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int base64_encode(int param_1,undefined1 *param_2,int param_3)

{
  byte *pbVar1;
  char *pcVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iStack_28;
  undefined1 *local_24;
  
  iVar6 = 0;
  iVar5 = 0;
  puVar3 = param_2;
  iStack_28 = param_1;
  local_24 = param_2;
  while (puVar3 != param_2 + param_3) {
    iVar4 = iVar5 + 1;
    *(undefined1 *)((int)&iStack_28 + iVar5) = *puVar3;
    if (iVar4 == 3) {
      a3_to_a4(&local_24,&iStack_28);
      iVar5 = 0;
      pcVar2 = (char *)(param_1 + iVar6);
      do {
        pbVar1 = (byte *)((int)&local_24 + iVar5);
        iVar5 = iVar5 + 1;
        *pcVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar1];
        pcVar2 = pcVar2 + 1;
      } while (iVar5 != 4);
      iVar6 = iVar6 + 4;
      iVar4 = 0;
    }
    iVar5 = iVar4;
    puVar3 = puVar3 + 1;
  }
  if (iVar5 != 0) {
    for (puVar3 = (undefined1 *)((int)&iStack_28 + iVar5); (int)puVar3 - (int)&iStack_28 < 3;
        puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
    a3_to_a4(&local_24);
    iVar4 = 0;
    pcVar2 = (char *)(param_1 + iVar6);
    do {
      pbVar1 = (byte *)((int)&local_24 + iVar4);
      iVar4 = iVar4 + 1;
      *pcVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[*pbVar1];
      pcVar2 = pcVar2 + 1;
    } while (iVar4 <= iVar5);
    iVar4 = iVar6 + 1 + iVar5;
    for (puVar3 = (undefined1 *)(param_1 + iVar4); iVar6 = (int)puVar3 - param_1,
        (int)(puVar3 + ((iVar5 - param_1) - iVar4)) < 3; puVar3 = puVar3 + 1) {
      *puVar3 = 0x3d;
    }
  }
  *(undefined1 *)(param_1 + iVar6) = 0;
  return iVar6;
}

