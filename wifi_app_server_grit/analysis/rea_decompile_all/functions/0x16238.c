// rea decompile_all
// name: MD5File
// address: 0x16238
// body: available
// range: 0x16238-0x16289 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 MD5File(char *param_1,undefined4 param_2)

{
  FILE *__stream;
  size_t sVar1;
  undefined4 uVar2;
  undefined1 auStack_468 [88];
  undefined1 auStack_410 [1024];
  
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    MD5Init(auStack_468);
    while (sVar1 = fread(auStack_410,1,0x400,__stream), sVar1 != 0) {
      MD5Update(auStack_468,auStack_410,sVar1);
    }
    MD5Final(param_2,auStack_468);
    fclose(__stream);
    uVar2 = 0;
  }
  return uVar2;
}

