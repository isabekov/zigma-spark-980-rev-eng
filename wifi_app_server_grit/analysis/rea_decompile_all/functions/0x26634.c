// rea decompile_all
// name: sys_shmfifo_read_
// address: 0x26634
// body: available
// range: 0x26634-0x2676f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_shmfifo_read_(int param_1,void *param_2,undefined4 *param_3)

{
  short sVar1;
  void *__src;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == (void *)0x0)) {
    return 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    sVar1 = FUN_00026cb0(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)sVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  sVar1 = FUN_00026a38(*(int *)(param_1 + 0x14) + 0xb);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)sVar1);
  iVar3 = *(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar2 = *(int *)(iVar3 + 4);
  while (iVar2 != 1) {
    usleep(1000);
    iVar2 = *(int *)(iVar3 + 4);
  }
  iVar7 = *(int *)(param_1 + 0x14);
  iVar2 = FUN_00026cb0(*(int *)(iVar3 + 8) + iVar7 + 0xb,iVar7);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)((short)iVar2 - sVar1));
  __src = (void *)(iVar3 + 0xc);
  __n = (*(int *)(param_1 + 0xc) - (int)__src) + 1;
  if (__n < *(size_t *)(iVar3 + 8)) {
    memcpy(param_2,__src,__n);
    memcpy((void *)((int)param_2 + __n),*(void **)(param_1 + 8),*(int *)(iVar3 + 8) - __n);
  }
  else {
    memcpy(param_2,__src,*(size_t *)(iVar3 + 8));
  }
  *param_3 = *(undefined4 *)(iVar3 + 8);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1);
  piVar4 = *(int **)(param_1 + 4);
  iVar3 = *piVar4;
  iVar6 = piVar4[1] + iVar2 * iVar7;
  piVar4[1] = iVar6;
  FUN_00026c94(piVar4[3] + iVar2 * iVar7,iVar3);
  uVar5 = iVar3 - extraout_r1;
  piVar4[3] = extraout_r1;
  if (uVar5 < 0xd) {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar3 = FUN_00026cb0(uVar5 + iVar7 + -1,iVar7);
    iVar7 = iVar3 * iVar7;
    piVar4[1] = iVar6 + iVar7;
    piVar4[3] = iVar7 - uVar5;
    *(int *)(param_1 + 0x10) = iVar7;
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar3);
  }
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar2);
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
  return 0;
}

