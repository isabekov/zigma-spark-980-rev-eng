// rea decompile_all
// name: FUN_003c613c
// address: 0x3c613c
// body: available
// range: 0x3c613c-0x3c6215 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003c61f6) */
/* WARNING: Removing unreachable block (ram,0x003c6208) */

undefined4 FUN_003c613c(undefined4 param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  longlong lVar6;
  char local_28 [8];
  undefined1 auStack_20 [4];
  int *local_1c;
  
  FUN_003c6090(local_28,param_1,param_2);
  if (*param_2 == 0) {
    if (local_28[0] == '\x02') {
      FUN_003c3d08(auStack_20,param_1,0,param_2);
      if (local_1c == (int *)0x0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
        piVar4 = local_1c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          if (*(code **)(*local_1c + 8) != (code *)&DAT_00206a05) {
            (**(code **)(*local_1c + 8))(local_1c);
          }
          piVar4 = local_1c + 2;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar3 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar3 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar3 == 1) {
            pcVar2 = *(code **)(*local_1c + 0xc);
            if (pcVar2 == FUN_001ecd96 + 1) {
              (**(code **)(*local_1c + 4))(local_1c);
            }
            else {
              (*pcVar2)(local_1c);
            }
          }
        }
      }
    }
    else {
      lVar6 = FUN_003c5f58(param_1,param_2);
      if (lVar6 == 0) {
        uVar5 = 1;
      }
      else {
        uVar5 = 0;
      }
    }
    if (*param_2 == 0) {
      return uVar5;
    }
  }
  return 0;
}

