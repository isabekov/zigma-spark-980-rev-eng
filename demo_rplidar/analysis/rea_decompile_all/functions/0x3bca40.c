// rea decompile_all
// name: FUN_003bca40
// address: 0x3bca40
// body: available
// range: 0x3bca40-0x3bcb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003bcb4c) */
/* WARNING: Removing unreachable block (ram,0x003bcb40) */

bool FUN_003bca40(void *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  if (*(int *)((int)param_1 + 0x20) != 0) {
    FUN_003bc9f4();
  }
  bVar5 = false;
  if (*(int **)((int)param_1 + 4) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)param_1 + 4) + 0x1c))();
    bVar5 = iVar1 == -1;
  }
  *(undefined4 *)((int)param_1 + 0xd8) = 1;
  if (param_2 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00573d48);
  }
  puVar3 = &DAT_00573d60;
  do {
    pvVar2 = (void *)*puVar3;
    puVar4 = puVar3 + 1;
    if (param_1 == pvVar2) {
      *puVar3 = 0;
    }
    puVar3 = puVar4;
  } while (puVar4 != &DAT_00573d6c);
  DAT_0057494c = FUN_003bc6d4(param_1,DAT_0057494c,pvVar2,&DAT_00573d6c,param_4);
  free(*(void **)((int)param_1 + 0xe4));
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  FUN_003be054(param_1);
  FUN_003bd23c(param_1);
  if (param_2 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xbc));
    if (*(int *)((int)param_1 + 0xd4) != 0) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00573d48);
      return bVar5;
    }
  }
  else if (*(int *)((int)param_1 + 0xd4) != 0) {
    return bVar5;
  }
  pthread_mutex_destroy((pthread_mutex_t *)((int)param_1 + 0xbc));
  free(param_1);
  if (param_2 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00573d48);
    return bVar5;
  }
  return bVar5;
}

