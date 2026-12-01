// rea decompile_all
// name: base64_decode
// address: 0x1c9b6
// body: available
// range: 0x1c9b6-0x1ca65 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int base64_decode(int param_1,char *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 *extraout_r1;
  int iVar4;
  int extraout_r2;
  undefined1 *puVar5;
  int iVar6;
  int extraout_r2_00;
  int iVar7;
  char *pcVar8;
  int local_28;
  undefined4 local_24;
  int iStack_20;
  
  iStack_20 = param_3;
  local_24 = param_2;
  local_28 = param_1;
  iVar7 = 0;
  iVar6 = 0;
  pcVar8 = param_2;
  while (pcVar8 != param_2 + param_3) {
    if (*pcVar8 == '=') break;
    iVar4 = iVar6 + 1;
    *(char *)((int)&local_24 + iVar6) = *pcVar8;
    if (iVar4 == 4) {
      iVar6 = 0;
      do {
        uVar2 = b64_lookup(*(undefined1 *)((int)&local_24 + iVar6));
        *(undefined1 *)((int)&local_24 + extraout_r2_00) = uVar2;
        iVar6 = extraout_r2_00 + 1;
      } while (iVar6 != 4);
      a4_to_a3(&local_28,&local_24);
      iVar6 = 0;
      puVar5 = (undefined1 *)(param_1 + iVar7);
      do {
        puVar1 = (undefined1 *)((int)&local_28 + iVar6);
        iVar6 = iVar6 + 1;
        *puVar5 = *puVar1;
        puVar5 = puVar5 + 1;
      } while (iVar6 != 3);
      iVar7 = iVar7 + 3;
      iVar4 = 0;
    }
    iVar6 = iVar4;
    pcVar8 = pcVar8 + 1;
  }
  if (iVar6 != 0) {
    puVar3 = &local_24;
    for (iVar4 = iVar6; iVar4 < 4; iVar4 = iVar4 + 1) {
      *(undefined1 *)((int)puVar3 + iVar4) = 0;
    }
    iVar4 = 0;
    do {
      uVar2 = b64_lookup(*(undefined1 *)((int)puVar3 + iVar4));
      *(undefined1 *)((int)extraout_r1 + extraout_r2) = uVar2;
      iVar4 = extraout_r2 + 1;
      puVar3 = extraout_r1;
    } while (iVar4 != 4);
    a4_to_a3(&local_28);
    puVar5 = (undefined1 *)(param_1 + iVar7);
    for (iVar4 = 0; iVar4 < iVar6 + -1; iVar4 = iVar4 + 1) {
      *puVar5 = *(undefined1 *)((int)&local_28 + iVar4);
      puVar5 = puVar5 + 1;
    }
    iVar7 = iVar7 + iVar6 + -1;
  }
  *(undefined1 *)(param_1 + iVar7) = 0;
  return iVar7;
}

