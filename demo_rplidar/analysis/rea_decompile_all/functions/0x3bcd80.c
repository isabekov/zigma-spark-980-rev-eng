// rea decompile_all
// name: FUN_003bcd80
// address: 0x3bcd80
// body: available
// range: 0x3bcd80-0x3bcf17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003bcd80(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  size_t __nbytes;
  bool bVar10;
  __off64_t _Var11;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  uVar8 = *(uint *)(param_1 + 0x18);
  iVar9 = *(int *)(param_1 + 0x1c);
  iVar5 = (int)param_3 >> 0x1f;
  if (uVar1 == 0) {
    *(uint *)(param_1 + 8) = uVar8;
    *(int *)(param_1 + 0xc) = iVar9;
    iVar4 = iVar9 + iVar5 + (uint)CARRY4(uVar8,param_3);
    bVar10 = uVar8 < uVar8 + param_3;
    uVar3 = uVar8;
    if ((int)((iVar9 - iVar4) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar10))) {
joined_r0x003bcec6:
      if (param_3 != 0) {
        memcpy(param_2,(void *)(*(int *)(param_1 + 0x28) + (uVar8 - uVar3)),param_3);
        uVar8 = *(uint *)(param_1 + 0x18);
        iVar9 = *(int *)(param_1 + 0x1c);
      }
      goto LAB_003bce98;
    }
LAB_003bcdb0:
    uVar1 = (uVar1 + uVar3) - uVar8;
    memcpy(param_2,(void *)(*(int *)(param_1 + 0x28) + (uVar8 - uVar3)),uVar1);
    uVar8 = *(uint *)(param_1 + 0x18);
    iVar9 = *(int *)(param_1 + 0x1c);
    iVar5 = (int)uVar1 >> 0x1f;
    param_2 = (void *)((int)param_2 + uVar1);
  }
  else {
    uVar3 = *(uint *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0xc);
    iVar6 = iVar9 + iVar5 + (uint)CARRY4(uVar8,param_3);
    uVar2 = uVar3 + uVar1;
    iVar7 = iVar4 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar3,uVar1);
    bVar10 = uVar2 < uVar8 + param_3;
    if ((int)((iVar7 - iVar6) - (uint)bVar10) < 0 ==
        (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)bVar10))) {
      if ((int)((iVar9 - iVar4) - (uint)(uVar8 < uVar3)) < 0 ==
          (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar8 < uVar3))))
      goto joined_r0x003bcec6;
      iVar5 = 0;
      uVar1 = 0;
    }
    else {
      if ((int)((iVar9 - iVar4) - (uint)(uVar8 < uVar3)) < 0 ==
          (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)(uVar8 < uVar3))) &&
          (int)((iVar7 - iVar9) - (uint)(uVar2 < uVar8)) < 0 ==
          (SBORROW4(iVar7,iVar9) != SBORROW4(iVar7 - iVar9,(uint)(uVar2 < uVar8))))
      goto LAB_003bcdb0;
      iVar5 = 0;
      uVar1 = 0;
    }
  }
  iVar4 = uVar8 + uVar1;
  iVar5 = iVar9 + iVar5 + (uint)CARRY4(uVar8,uVar1);
  __nbytes = param_3 - uVar1;
  if ((iVar5 != *(int *)(param_1 + 0x14) || iVar4 != *(int *)(param_1 + 0x10)) &&
     (_Var11 = lseek64(*(int *)(param_1 + 0x2c),CONCAT44(iVar5,iVar4),0), _Var11 < 0)) {
    return 0xffffffff;
  }
  *(int *)(param_1 + 0x10) = iVar4;
  *(int *)(param_1 + 0x14) = iVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(int *)(param_1 + 0xc) = iVar5;
  if ((int)__nbytes < 0x1001) {
    uVar8 = read(*(int *)(param_1 + 0x2c),*(void **)(param_1 + 0x28),0x2000);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    uVar3 = *(uint *)(param_1 + 0x10);
    *(uint *)(param_1 + 0x30) = uVar8;
    param_3 = uVar8;
    if ((int)__nbytes <= (int)uVar8) {
      param_3 = __nbytes;
    }
    *(uint *)(param_1 + 0x10) = uVar3 + uVar8;
    *(uint *)(param_1 + 0x14) =
         *(int *)(param_1 + 0x14) + ((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar3,uVar8);
    memcpy(param_2,*(void **)(param_1 + 0x28),param_3);
  }
  else {
    param_3 = read(*(int *)(param_1 + 0x2c),param_2,__nbytes);
    if ((int)param_3 < 0) {
      return param_3;
    }
    uVar8 = *(uint *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(uint *)(param_1 + 0x10) = uVar8 + param_3;
    *(uint *)(param_1 + 0x14) =
         *(int *)(param_1 + 0x14) + ((int)param_3 >> 0x1f) + (uint)CARRY4(uVar8,param_3);
  }
  param_3 = param_3 + uVar1;
  uVar8 = *(uint *)(param_1 + 0x18);
  iVar9 = *(int *)(param_1 + 0x1c);
  iVar5 = (int)param_3 >> 0x1f;
LAB_003bce98:
  *(uint *)(param_1 + 0x18) = uVar8 + param_3;
  *(uint *)(param_1 + 0x1c) = iVar9 + iVar5 + (uint)CARRY4(uVar8,param_3);
  return param_3;
}

