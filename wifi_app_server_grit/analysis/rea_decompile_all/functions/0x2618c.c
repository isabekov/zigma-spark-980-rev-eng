// rea decompile_all
// name: FUN_0002618c
// address: 0x2618c
// body: available
// range: 0x2618c-0x2625d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002618c(undefined1 param_1,char *param_2,int param_3,uint param_4)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;
  size_t __n;
  uint uVar4;
  uint __n_00;
  
  if (param_3 == 0 || param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (DAT_0004a340 == 0) {
    DAT_0004a340 = sys_shmfifo_create_(0x2020,0x80000);
  }
  iVar3 = DAT_0004a340;
  sVar1 = strlen(param_2);
  if (param_4 != 0) {
    __n_00 = sVar1 & 0xffff;
    uVar4 = 0;
    while( true ) {
      uVar2 = (param_4 - uVar4) + __n_00 + 3;
      if (uVar2 < 0x801) {
        __n = param_4 - uVar4;
      }
      else {
        uVar2 = 0x800;
        __n = 0x7fd - __n_00;
      }
      DAT_0004a344 = param_1;
      DAT_0004a345 = (char)(sVar1 >> 8);
      DAT_0004a346 = (char)sVar1;
      memcpy(&DAT_0004a347,param_2,__n_00);
      memcpy(&DAT_0004a347 + __n_00,(void *)(param_3 + uVar4),__n);
      iVar3 = sys_shmfifo_write_(iVar3,&DAT_0004a344,uVar2);
      if (iVar3 == 0) {
        uVar4 = uVar4 + __n;
      }
      if (param_4 <= uVar4) break;
      iVar3 = DAT_0004a340;
    }
  }
  return 0;
}

