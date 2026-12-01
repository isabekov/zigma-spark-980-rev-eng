// rea decompile_all
// name: FUN_000bbcb0
// address: 0xbbcb0
// body: available
// range: 0xbbcb0-0xbbdc9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000bbcb0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  bool bVar4;
  void *pvStack_1a14;
  void *local_1a10;
  undefined4 local_1a0c;
  undefined1 *local_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *apuStack_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined1 auStack_19d8 [48];
  undefined1 auStack_19a8 [6532];
  
  FUN_001715bc(auStack_19d8);
  local_1a10 = (void *)0x0;
  local_1a0c = 0;
  pvStack_1a14 = (void *)0x0;
  uVar1 = FUN_00060c94();
  FUN_00172610(uVar1,&pvStack_1a14);
  if (local_1a10 != pvStack_1a14) {
    pvVar3 = (void *)((int)pvStack_1a14 + 0x10);
    do {
      FUN_0016fc30(auStack_19a8);
      local_1a08[0] = auStack_1a00;
      FUN_000ad040(local_1a08,&DAT_003cfff8,0x3cfffe);
      HintPreloadData((void *)((int)pvVar3 + 0x10));
      FUN_0004c670(apuStack_19f0,local_1a08,*(undefined4 *)((int)pvVar3 + -0x10));
      iVar2 = FUN_0016fff4(auStack_19a8,apuStack_19f0);
      if (apuStack_19f0[0] != auStack_19e8) {
        operator_delete(apuStack_19f0[0]);
      }
      if (local_1a08[0] != auStack_1a00) {
        operator_delete(local_1a08[0]);
      }
      if (iVar2 != 0) {
        FUN_000bb7fc(param_1,auStack_19a8);
        FUN_0016fe3c(auStack_19a8);
        break;
      }
      FUN_0016fe3c(auStack_19a8);
      bVar4 = local_1a10 != pvVar3;
      pvVar3 = (void *)((int)pvVar3 + 0x10);
    } while (bVar4);
  }
  uVar1 = FUN_00060c94();
  FUN_00174934(uVar1,*(undefined4 *)(param_1 + 0xd64));
  FUN_000adadc(param_1);
  if (*(int *)(param_1 + 0xd64) != 0) {
    uVar1 = FUN_00029eac();
    FUN_00123490(uVar1,param_1 + 0xc84);
    uVar1 = FUN_00029eac();
    FUN_001107fc(uVar1,param_1 + 0xc84);
  }
  if (pvStack_1a14 != (void *)0x0) {
    operator_delete(pvStack_1a14);
  }
  FUN_001715e0(auStack_19d8);
  return;
}

