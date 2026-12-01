// rea decompile_all
// name: FUN_000af038
// address: 0xaf038
// body: available
// range: 0xaf038-0xaf0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000af038(int param_1)

{
  ostream *poVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x19e1);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::operator<<(poVar1,"  Relocation::ClearAllVwBackups");
  FUN_0024ff84(auStack_28);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
  puVar4 = *(undefined1 **)(param_1 + 0xc78);
  puVar3 = *(undefined1 **)(param_1 + 0xc7c);
  *(undefined4 *)(param_1 + 0xc40) = 0;
  *(undefined4 *)(param_1 + 0xc44) = 0;
  *(undefined4 *)(param_1 + 0xc48) = 0;
  bVar5 = puVar4 != puVar3;
  *(undefined4 *)(param_1 + 0xc4c) = 0;
  puVar2 = auStack_28;
  if (bVar5) {
    puVar2 = puVar4;
  }
  *(undefined4 *)(param_1 + 0xc50) = 0;
  *(undefined4 *)(param_1 + 0xc58) = *(undefined4 *)(param_1 + 0xc54);
  *(undefined4 *)(param_1 + 0xc64) = *(undefined4 *)(param_1 + 0xc60);
  *(undefined4 *)(param_1 + 0xc70) = *(undefined4 *)(param_1 + 0xc6c);
  while (bVar5) {
    if (*(void **)(puVar2 + 8) != (void *)0x0) {
      operator_delete(*(void **)(puVar2 + 8));
    }
    puVar2 = puVar2 + 0x14;
    bVar5 = puVar3 != puVar2;
  }
  *(undefined1 **)(param_1 + 0xc7c) = puVar4;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

