// rea decompile_all
// name: FUN_003bcfc8
// address: 0x3bcfc8
// body: available
// range: 0x3bcfc8-0x3bd13d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003bcfc8(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  __off64_t _Var10;
  
  uVar3 = *(uint *)(param_1 + 0x34);
  uVar1 = *(uint *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar7 = (int)param_3 >> 0x1f;
  if (uVar3 == 0) {
    *(uint *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 0xc) = iVar2;
    if (0x1000 < (int)param_3) {
      FUN_003bcf18();
      goto LAB_003bd098;
    }
    iVar5 = iVar2 + (uint)(0xffffdfff < uVar1);
    iVar8 = iVar7 + iVar2 + (uint)CARRY4(param_3,uVar1);
    bVar9 = uVar1 + 0x2000 < param_3 + uVar1;
    iVar2 = 0;
    if ((int)((iVar5 - iVar8) - (uint)bVar9) < 0 !=
        (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar9))) {
      FUN_003bcf18();
      goto LAB_003bd018;
    }
  }
  else {
    uVar4 = *(uint *)(param_1 + 8);
    iVar6 = *(int *)(param_1 + 0xc);
    iVar5 = iVar2 + iVar7 + (uint)CARRY4(uVar1,param_3);
    iVar8 = iVar6 + (uint)(0xffffdfff < uVar4);
    bVar9 = uVar4 + 0x2000 < uVar1 + param_3;
    if (((int)((iVar2 - iVar6) - (uint)(uVar1 < uVar4)) < 0 !=
         (SBORROW4(iVar2,iVar6) != SBORROW4(iVar2 - iVar6,(uint)(uVar1 < uVar4))) ||
         (int)((iVar8 - iVar5) - (uint)bVar9) < 0 !=
         (SBORROW4(iVar8,iVar5) != SBORROW4(iVar8 - iVar5,(uint)bVar9))) ||
       (iVar6 = iVar6 + ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar4,uVar3),
       bVar9 = uVar4 + uVar3 < uVar1,
       (int)((iVar6 - iVar2) - (uint)bVar9) < 0 !=
       (SBORROW4(iVar6,iVar2) != SBORROW4(iVar6 - iVar2,(uint)bVar9)))) {
      FUN_003bcf18(param_1);
      if ((int)param_3 < 0x1001) {
LAB_003bd018:
        memcpy(*(void **)(param_1 + 0x28),param_2,param_3);
        uVar3 = *(uint *)(param_1 + 0x18);
        iVar2 = *(int *)(param_1 + 0x1c);
        *(uint *)(param_1 + 0x34) = param_3 + *(int *)(param_1 + 0x34);
        *(uint *)(param_1 + 8) = uVar3;
        *(int *)(param_1 + 0xc) = iVar2;
        goto LAB_003bd0e4;
      }
LAB_003bd098:
      if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x1c) ||
          *(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x18)) {
        _Var10 = lseek64(*(int *)(param_1 + 0x2c),*(__off64_t *)(param_1 + 0x18),0);
        if (_Var10 < 0) {
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x1c);
      }
      param_3 = FUN_003bcd2c(param_1,param_2,param_3);
      uVar1 = *(uint *)(param_1 + 0x10);
      iVar7 = (int)param_3 >> 0x1f;
      uVar3 = *(uint *)(param_1 + 0x18);
      iVar2 = *(int *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x10) = uVar1 + param_3;
      *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar7 + (uint)CARRY4(uVar1,param_3);
      goto LAB_003bd0e4;
    }
    iVar2 = uVar1 - uVar4;
  }
  memcpy((void *)(*(int *)(param_1 + 0x28) + iVar2),param_2,param_3);
  uVar3 = *(uint *)(param_1 + 0x18);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar5 = (param_3 + uVar3) - *(int *)(param_1 + 8);
  if (*(int *)(param_1 + 0x34) < iVar5) {
    *(int *)(param_1 + 0x34) = iVar5;
  }
LAB_003bd0e4:
  iVar5 = *(int *)(param_1 + 0x24);
  uVar1 = param_3 + uVar3;
  iVar7 = iVar7 + iVar2 + (uint)CARRY4(param_3,uVar3);
  *(uint *)(param_1 + 0x18) = uVar1;
  *(int *)(param_1 + 0x1c) = iVar7;
  bVar9 = *(uint *)(param_1 + 0x20) < uVar1;
  if ((int)((iVar5 - iVar7) - (uint)bVar9) < 0 !=
      (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar9))) {
    *(uint *)(param_1 + 0x20) = uVar1;
    *(int *)(param_1 + 0x24) = iVar7;
  }
  return param_3;
}

