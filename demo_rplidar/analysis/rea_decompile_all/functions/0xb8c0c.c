// rea decompile_all
// name: FUN_000b8c0c
// address: 0xb8c0c
// body: available
// range: 0xb8c0c-0xb8cfd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b8c0c(int param_1)

{
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];
  
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
  FUN_000ad0b4(local_50,"Relocation::DeleteInfo begin");
  FUN_0004ad6c(local_50);
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  *(undefined1 *)(param_1 + 0x56d) = 0;
  *(undefined1 *)(param_1 + 0x56e) = 0;
  *(undefined1 *)(param_1 + 0x4754) = 0;
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x554));
  FUN_000b8a04(param_1,param_1,param_1 + 0x90,param_1 + 0xa8,param_1 + 0xc40,param_1 + 0xc84,
               param_1 + 0xcb4);
  FUN_000b8aec(param_1);
  *(undefined4 *)(param_1 + 0xe14) = 0;
  *(undefined4 *)(param_1 + 0xe10) = 0;
  *(undefined4 *)(param_1 + 0xe0c) = 0;
  *(undefined4 *)(param_1 + 0xe08) = 0;
  *(undefined4 *)(param_1 + 0xca4) = 0;
  *(undefined4 *)(param_1 + 0xca8) = 0;
  *(undefined4 *)(param_1 + 0xcac) = 0;
  *(undefined4 *)(param_1 + 0xcb0) = 0;
  *(undefined4 *)(param_1 + 0x47c4) = 0;
  FUN_000ad0b4(local_38,"Relocation::DeleteInfo end");
  FUN_0004ad6c(local_38);
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
  return;
}

