// rea decompile_all
// name: sys_shmfifo_create
// address: 0x1a8f8
// body: available
// range: 0x1a8f8-0x1aa37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * sys_shmfifo_create(key_t param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int __shmid;
  int *piVar1;
  char *pcVar2;
  char *__format;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  __ptr = malloc(0x18);
  __shmid = shmget(param_1,0,0);
  if (__shmid == -1) {
    __shmid = shmget(param_1,param_2,0x3b6);
    if (__shmid == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __format = "shmfifo shmget ERROR: %s";
      goto LAB_0001a93a;
    }
    piVar1 = shmat(__shmid,(void *)0x0,0);
    if (piVar1 != (int *)0x0) {
      iVar6 = param_2 - 0x18;
      if (iVar6 < 0x8000) {
        uVar3 = 1;
        iVar4 = iVar6;
      }
      else {
        uVar3 = FUN_00026cb0(param_2 + 0x7fe6,0x7fff);
        if ((uVar3 & 3) != 0) {
          uVar7 = uVar3 + 3;
          if ((int)uVar7 < 0) {
            uVar7 = uVar3 + 6;
          }
          uVar3 = uVar7 & 0xfffffffc;
        }
        iVar4 = FUN_00026cb0(iVar6,uVar3);
        iVar6 = iVar4 * uVar3;
      }
      __ptr[1] = (int)piVar1;
      *piVar1 = iVar6;
      piVar1[1] = iVar6;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = uVar3;
      __ptr[2] = (int)(piVar1 + 6);
      *__ptr = __shmid;
      __ptr[3] = (int)(piVar1 + 6) + iVar6 + -1;
      __ptr[4] = 0;
      iVar5 = sys_sem_array_create(param_1,3);
      __ptr[5] = iVar5;
      sys_sem_array_init(iVar5,0,1);
      sys_sem_array_init(__ptr[5],1,iVar4);
      sys_sem_array_init(__ptr[5],2,0);
      pcVar2 = "create shmfifo: shmid=%d, free=%d";
      goto LAB_0001a9f4;
    }
  }
  else {
    piVar1 = shmat(__shmid,(void *)0x0,0);
    if (piVar1 != (int *)0x0) {
      iVar6 = *piVar1;
      __ptr[2] = (int)(piVar1 + 6);
      __ptr[1] = (int)piVar1;
      *__ptr = __shmid;
      __ptr[3] = (int)(piVar1 + 6) + iVar6 + -1;
      __ptr[4] = 0;
      iVar6 = sys_sem_array_get(param_1,3,iVar6 + -1,0,param_4);
      __ptr[5] = iVar6;
      pcVar2 = "get shmfifo: shmid=%d, free=%d";
      iVar6 = *(int *)(__ptr[1] + 4);
LAB_0001a9f4:
      printf(pcVar2,__shmid,iVar6);
      return __ptr;
    }
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  __format = "shmfifo shmat ERROR: %s";
LAB_0001a93a:
  printf(__format,pcVar2);
  free(__ptr);
  return (int *)0x0;
}

