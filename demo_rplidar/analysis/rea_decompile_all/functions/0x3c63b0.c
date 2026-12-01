// rea decompile_all
// name: FUN_003c63b0
// address: 0x3c63b0
// body: available
// range: 0x3c63b0-0x3c64d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003c646e) */
/* WARNING: Removing unreachable block (ram,0x003c64ca) */

longlong FUN_003c63b0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  longlong lVar7;
  char local_30 [8];
  undefined1 auStack_28 [4];
  int *local_24;
  
  FUN_003c62b8(local_30,param_1,param_2);
  if (*param_2 != 0) {
    return -1;
  }
  if (local_30[0] != '\x02') {
    lVar2 = 0;
    goto LAB_003c63da;
  }
  FUN_003c3d08(auStack_28,param_1,0,param_2);
  iVar3 = *param_2;
  lVar2 = 0;
  if (iVar3 == 0) {
    lVar2 = 0;
    do {
      if (local_24 == (int *)0x0) goto LAB_003c63da;
      uVar4 = FUN_003c299c(auStack_28);
      lVar7 = FUN_003c63b0(uVar4,param_2);
      lVar2 = lVar7 + lVar2;
      FUN_003c3c00(auStack_28);
      iVar3 = *param_2;
    } while (iVar3 == 0);
  }
  if (local_24 != (int *)0x0) {
    piVar5 = local_24 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar3 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      if (*(code **)(*local_24 + 8) != (code *)&DAT_00206a05) {
        (**(code **)(*local_24 + 8))(local_24);
      }
      piVar5 = local_24 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        pcVar6 = *(code **)(*local_24 + 0xc);
        if (pcVar6 == FUN_001ecd96 + 1) {
          (**(code **)(*local_24 + 4))(local_24);
          iVar3 = *param_2;
          goto joined_r0x003c64bc;
        }
        (*pcVar6)(local_24);
      }
    }
    iVar3 = *param_2;
  }
joined_r0x003c64bc:
  if (iVar3 != 0) {
    return -1;
  }
LAB_003c63da:
  iVar3 = FUN_003c635c(param_1,param_2);
  if (iVar3 == 0) {
    return -1;
  }
  return lVar2 + 1;
}

