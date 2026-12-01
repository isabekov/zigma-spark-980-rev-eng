// rea decompile_all
// name: FUN_002501f4
// address: 0x2501f4
// body: available
// range: 0x2501f4-0x2504c5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002501f4(int param_1)

{
  bool bVar1;
  char cVar2;
  size_t sVar3;
  size_t *psVar4;
  char acStack_70 [68];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  size_t local_20;
  int local_1c;
  
  FUN_00253028(&DAT_004d6ce0);
  if ((DAT_004e5b70 == '\x01') || (cVar2 = FUN_00255e38(), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    memcpy(acStack_70,"WARNING: Logging before InitGoogleLogging() is written to STDERR\n",0x42);
    sVar3 = strlen(acStack_70);
    FUN_0024e64c(acStack_70,sVar3);
    DAT_004e5b70 = '\x01';
  }
  if ((DAT_004d6b88 == '\0') && (cVar2 = FUN_00255e38(), cVar2 == '\x01')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_0024e5a6(*(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
    FUN_00253ddc(*(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 100),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x18),*(int *)(param_1 + 4) + 0x2c,
                 *(int *)(*(int *)(param_1 + 4) + 0x58) + *(int *)(*(int *)(param_1 + 4) + 8),
                 (*(int *)(*(int *)(param_1 + 4) + 0x5c) - *(int *)(*(int *)(param_1 + 4) + 0x58)) +
                 -1);
  }
  else {
    FUN_00253d84(*(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x28),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
    FUN_00253ad4(*(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
    FUN_00253b18(*(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 8),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c));
    FUN_00253ddc(*(undefined1 *)(*(int *)(param_1 + 4) + 0x14),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x68),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 100),
                 *(undefined4 *)(*(int *)(param_1 + 4) + 0x18),*(int *)(param_1 + 4) + 0x2c,
                 *(int *)(*(int *)(param_1 + 4) + 0x58) + *(int *)(*(int *)(param_1 + 4) + 8),
                 (*(int *)(*(int *)(param_1 + 4) + 0x5c) - *(int *)(*(int *)(param_1 + 4) + 0x58)) +
                 -1);
  }
  if ((*(char *)(*(int *)(param_1 + 4) + 0x14) == '\x03') && (DAT_00471180 != '\0')) {
    if (*(char *)(*(int *)(param_1 + 4) + 0x6d) != '\0') {
      FUN_00250508(param_1,&DAT_004d6d2c);
      FUN_002560c0(&DAT_004d6d2c);
      local_2c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x5c);
      local_28 = 0xff;
      psVar4 = (size_t *)FUN_00254030(&local_2c,&local_28);
      local_20 = *psVar4;
      memcpy(&DAT_004e5a70,*(void **)(*(int *)(param_1 + 4) + 8),local_20);
      (&DAT_004e5a70)[local_20] = 0;
      DAT_004e5a6c = *(undefined4 *)(*(int *)(param_1 + 4) + 0x28);
    }
    if (DAT_004d6b88 != '\x01') {
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        if (*(int *)(&DAT_004d6cc4 + local_1c * 4) != 0) {
          (**(code **)(**(int **)(*(int *)(&DAT_004d6cc4 + local_1c * 4) + 0x90) + 8))
                    (*(undefined4 *)(*(int *)(&DAT_004d6cc4 + local_1c * 4) + 0x90),1,0,
                     &DAT_003ebec8,0);
        }
      }
    }
    FUN_0025310c(&DAT_004d6ce0);
    FUN_00253e88(*(undefined4 *)(param_1 + 4));
    local_24 = "*** Check failure stack trace: ***\n";
    sVar3 = strlen("*** Check failure stack trace: ***\n");
    write(2,local_24,sVar3);
    FUN_00250598();
  }
  return;
}

