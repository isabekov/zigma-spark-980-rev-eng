// rea decompile_all
// name: FUN_003be360
// address: 0x3be360
// body: available
// range: 0x3be360-0x3be45b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_003be360(int param_1,uint param_2,code *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    iVar2 = 0;
    if (puVar5 == (undefined4 *)0x0) goto LAB_003be3da;
LAB_003be370:
    uVar7 = puVar5[1];
    puVar6 = puVar5;
    if (param_2 <= uVar7) {
      puVar6 = (undefined4 *)(param_1 + 0x24);
LAB_003be37c:
      uVar4 = param_2 + 7 & 0xfffffff8;
      *puVar6 = *puVar5;
      if ((uVar4 < uVar7) && (7 < uVar7 - uVar4)) {
        *(undefined4 *)((int)puVar5 + uVar4) = *(undefined4 *)(param_1 + 0x24);
        *(uint *)((int)puVar5 + uVar4 + 4) = uVar7 - uVar4;
        *(uint *)(param_1 + 0x24) = (int)puVar5 + uVar4;
      }
      if (iVar2 == 0) {
        return puVar5;
      }
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(param_1 + 0x20) = 0;
      return puVar5;
    }
    while (puVar5 = (undefined4 *)*puVar6, puVar5 != (undefined4 *)0x0) {
      uVar7 = puVar5[1];
      if (param_2 <= uVar7) goto LAB_003be37c;
      puVar6 = puVar5;
    }
  }
  else {
    piVar3 = (int *)(param_1 + 0x20);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 0) goto LAB_003be3da;
    puVar5 = *(undefined4 **)(param_1 + 0x24);
    iVar2 = *(int *)(param_1 + 4);
    if (puVar5 != (undefined4 *)0x0) goto LAB_003be370;
  }
  if (iVar2 != 0) {
    DataMemoryBarrier(0x1b);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
LAB_003be3da:
  iVar2 = getpagesize();
  uVar7 = (param_2 - 1) + iVar2 & -iVar2;
  puVar5 = mmap((void *)0x0,uVar7,3,0x22,-1,0);
  if (puVar5 == (undefined4 *)0xffffffff) {
    puVar5 = (undefined4 *)0x0;
    if (param_3 != (code *)0x0) {
      piVar3 = __errno_location();
      puVar5 = (undefined4 *)0x0;
      (*param_3)(param_4,&DAT_0041bdf4,*piVar3);
    }
  }
  else {
    uVar4 = param_2 + 7 & 0xfffffff8;
    if (uVar4 < uVar7) {
      FUN_003be2f8(param_1,uVar4 + (int)puVar5,uVar7 - uVar4,param_3,param_4);
    }
  }
  return puVar5;
}

