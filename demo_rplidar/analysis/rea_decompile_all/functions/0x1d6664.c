// rea decompile_all
// name: FUN_001d6664
// address: 0x1d6664
// body: available
// range: 0x1d6664-0x1d66c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001d6664(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d2478);
  puVar1 = DAT_004d2444;
  bVar5 = DAT_004d2444 != (undefined4 *)0x0;
  if (bVar5) {
    uVar2 = DAT_004d2444[1];
    uVar3 = DAT_004d2444[2];
    uVar4 = DAT_004d2444[3];
    puVar6 = DAT_004d2444 + 4;
    *param_1 = *DAT_004d2444;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    param_1[3] = uVar4;
    uVar2 = puVar1[5];
    uVar3 = puVar1[6];
    uVar4 = puVar1[7];
    param_1[4] = *puVar6;
    param_1[5] = uVar2;
    param_1[6] = uVar3;
    param_1[7] = uVar4;
    uVar2 = puVar1[9];
    uVar3 = puVar1[10];
    param_1[8] = puVar1[8];
    param_1[9] = uVar2;
    param_1[10] = uVar3;
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d2478);
  FUN_001d59ac("run_queue_save_to, ret=%d, handler=0x%x",bVar5,*param_1);
  return bVar5;
}

