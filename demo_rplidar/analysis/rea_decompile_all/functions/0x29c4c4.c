// rea decompile_all
// name: FUN_0029c4c4
// address: 0x29c4c4
// body: available
// range: 0x29c4c4-0x29c577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029c4c4(uint *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [4];
  int local_44;
  undefined4 local_38;
  int *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_20;
  undefined1 *local_1c;
  undefined1 auStack_18 [12];
  
  if ((param_1 == (uint *)0x0) || ((*param_1 & 0xffff0000) != 0x42440000)) {
    FUN_0028e1d0(auStack_48,param_1,0,1,0);
    memset(auStack_68,0,0x20);
    FUN_0029c3c0(auStack_48,auStack_68);
    if (local_34 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_34);
        iVar2 = *local_34;
        bVar1 = (bool)hasExclusiveAccess(local_34);
      } while (!bVar1);
      *local_34 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(auStack_48);
      }
    }
    iVar2 = 0;
    local_28 = 0;
    local_2c = 0;
    local_30 = 0;
    local_38 = 0;
    if (0 < local_44) {
      puVar3 = (undefined4 *)(local_20 + -4);
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_44);
    }
    local_34 = (int *)0x0;
    if (local_1c != auStack_18) {
      FUN_0027f94c();
    }
  }
  else {
    FUN_002dc26c(param_1[4]);
    if ((void *)param_1[5] != (void *)0x0) {
      memset((void *)param_1[5],0,param_1[6] << 2);
    }
  }
  return;
}

