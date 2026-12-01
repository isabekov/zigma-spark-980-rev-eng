// rea decompile_all
// name: cJSON_Duplicate
// address: 0x1df08
// body: available
// range: 0x1df08-0x1df8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cJSON_Duplicate(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 == 0) {
    return 0;
  }
  *(uint *)(iVar1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
  *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  uVar4 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x1c) = uVar4;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar2 = FUN_0001d2ec();
    *(int *)(iVar1 + 0x10) = iVar2;
    if (iVar2 == 0) goto LAB_0001df4e;
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 != 0) {
    if (-1 < *(int *)(param_1 + 0xc) << 0x16) {
      iVar2 = FUN_0001d2ec();
    }
    *(int *)(iVar1 + 0x20) = iVar2;
    if (iVar2 == 0) goto LAB_0001df4e;
  }
  if (param_2 == 0) {
    return iVar1;
  }
  piVar5 = *(int **)(param_1 + 8);
  piVar6 = (int *)0x0;
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return iVar1;
    }
    piVar3 = (int *)cJSON_Duplicate(piVar5,1);
    if (piVar3 == (int *)0x0) break;
    if (piVar6 == (int *)0x0) {
      *(int **)(iVar1 + 8) = piVar3;
    }
    else {
      *piVar6 = (int)piVar3;
      piVar3[1] = (int)piVar6;
    }
    piVar5 = (int *)*piVar5;
    piVar6 = piVar3;
  }
LAB_0001df4e:
  cJSON_Delete(iVar1);
  return 0;
}

