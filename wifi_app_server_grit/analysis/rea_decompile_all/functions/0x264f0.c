// rea decompile_all
// name: sys_shmfifo_write_
// address: 0x264f0
// body: available
// range: 0x264f0-0x26633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_shmfifo_write_(int param_1,void *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int *piVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  if (param_2 == (void *)0x0 || param_1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    if ((0x800 < (int)param_3) || (**(uint **)(param_1 + 4) < param_3)) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    iVar2 = FUN_00026cb0(iVar6 + param_3 + 0xb,iVar6);
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar2);
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1);
    piVar7 = *(int **)(param_1 + 4);
    if (piVar7[4] != 0) {
      sVar1 = FUN_00026a38(piVar7[4],*(undefined4 *)(param_1 + 0x14));
      sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),1,(int)sVar1);
      piVar7 = *(int **)(param_1 + 4);
      piVar7[4] = 0;
    }
    iVar3 = piVar7[2];
    iVar8 = *(int *)(param_1 + 8);
    iVar5 = piVar7[1];
    iVar9 = *piVar7;
    *(undefined4 *)(iVar8 + iVar3) = 0x55aa5aa5;
    iVar8 = iVar8 + iVar3;
    iVar5 = iVar5 - iVar2 * iVar6;
    *(undefined4 *)(iVar8 + 4) = 0;
    piVar7[1] = iVar5;
    FUN_00026c94(iVar3 + iVar2 * iVar6,iVar9);
    uVar10 = iVar9 - extraout_r1;
    piVar7[2] = extraout_r1;
    if (uVar10 < 0xd) {
      iVar3 = *(int *)(param_1 + 0x14);
      iVar6 = FUN_00026cb0(uVar10 + iVar3 + -1,iVar3);
      iVar3 = iVar6 * iVar3;
      piVar7[1] = iVar5 - iVar3;
      piVar7[2] = iVar3 - uVar10;
      piVar7[4] = iVar3;
      sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar6);
    }
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar2);
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
    __dest = (void *)(iVar8 + 0xc);
    __n = (*(int *)(param_1 + 0xc) - (int)__dest) + 1;
    if ((int)__n < (int)param_3) {
      memcpy(__dest,param_2,__n);
      memcpy(*(void **)(param_1 + 8),(void *)((int)param_2 + __n),param_3 - __n);
    }
    else {
      memcpy(__dest,param_2,param_3);
    }
    uVar4 = 0;
    *(uint *)(iVar8 + 8) = param_3;
    *(undefined4 *)(iVar8 + 4) = 1;
  }
  return uVar4;
}

