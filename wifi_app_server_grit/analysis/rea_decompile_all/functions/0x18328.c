// rea decompile_all
// name: fwversion_get
// address: 0x18328
// body: available
// range: 0x18328-0x18397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void fwversion_get(void)

{
  int iVar1;
  byte local_2b;
  byte local_2a;
  byte local_29;
  undefined1 auStack_28 [32];
  
  iVar1 = access("/root/fwversion",4);
  if (iVar1 == 0) {
    iVar1 = sys_cat_file("/root/fwversion",auStack_28,0x20);
    if (iVar1 == 0) {
      __isoc99_sscanf(auStack_28,"%d.%d.%d",&local_2b,&local_2a,&local_29);
      sprintf(&DAT_00049ca8,"%d.%02d.%02d",(uint)local_2b,(uint)local_2a,(uint)local_29);
      sys_log(1,"get fwversion: %s",&DAT_00049ca8);
    }
    else {
      DAT_00049ca8 = 0;
      sys_log(3,"get fwversion FAILED");
    }
  }
  else {
    DAT_00049ca8 = 0;
  }
  return;
}

