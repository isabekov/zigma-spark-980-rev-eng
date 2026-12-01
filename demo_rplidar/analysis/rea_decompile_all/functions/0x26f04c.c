// rea decompile_all
// name: FUN_0026f04c
// address: 0x26f04c
// body: available
// range: 0x26f04c-0x26f1b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0026f04c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint local_28;
  int local_24 [2];
  
  iVar1 = FUN_00265be8(param_1,1,&local_28);
  lVar8 = FUN_00265d58(param_1,2,1,0);
  uVar4 = (uint)lVar8;
  if (lVar8 < 0) {
    if (-uVar4 <= local_28) {
      lVar8 = CONCAT44((int)((ulonglong)lVar8 >> 0x20) + (uint)CARRY4(uVar4,local_28) +
                       (uint)(0xfffffffe < uVar4 + local_28),uVar4 + local_28 + 1);
      goto LAB_0026f076;
    }
    lVar9 = FUN_00265d58(param_1,3,0,0);
    if (lVar9 < 0) {
      lVar8 = 0;
      if (local_28 < (uint)-(int)lVar9) {
        lVar9 = 0;
        goto LAB_0026f176;
      }
      goto LAB_0026f192;
    }
    lVar8 = 0;
  }
  else {
LAB_0026f076:
    iVar2 = (int)((ulonglong)lVar8 >> 0x20);
    lVar9 = FUN_00265d58(param_1,3,(int)lVar8,iVar2);
    if (lVar9 < 0) {
      if (local_28 <= (uint)-(int)lVar9 && -local_28 != (int)lVar9) {
        if ((int)(uint)((int)lVar8 == 0) <= iVar2) {
          return 0;
        }
        lVar9 = 0;
        goto LAB_0026f176;
      }
LAB_0026f192:
      uVar4 = (uint)lVar9 + local_28;
      lVar9 = CONCAT44((int)((ulonglong)lVar9 >> 0x20) + (uint)CARRY4((uint)lVar9,local_28) +
                       (uint)(0xfffffffe < uVar4),uVar4 + 1);
    }
    if ((int)(uint)((int)lVar8 == 0) <= (int)((ulonglong)lVar8 >> 0x20)) goto LAB_0026f096;
  }
LAB_0026f176:
  FUN_002650a4(param_1,2,"out of range");
LAB_0026f096:
  iVar5 = (int)((ulonglong)lVar9 >> 0x20);
  uVar3 = (uint)lVar9;
  iVar2 = (int)((ulonglong)lVar8 >> 0x20);
  uVar4 = (uint)lVar8;
  if ((int)(-(uint)(local_28 < uVar3) - iVar5) < 0 !=
      (SBORROW4(0,iVar5) != SBORROW4(-iVar5,(uint)(local_28 < uVar3)))) {
    FUN_002650a4(param_1,3,"out of range");
  }
  if ((int)((iVar5 - iVar2) - (uint)(uVar3 < uVar4)) < 0 !=
      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)(uVar3 < uVar4)))) {
    return 0;
  }
  iVar2 = (int)((ulonglong)(lVar9 - lVar8) >> 0x20);
  bVar7 = 0x7ffffffe < (uint)(lVar9 - lVar8);
  if ((int)(-(uint)bVar7 - iVar2) < 0 == (SBORROW4(0,iVar2) != SBORROW4(-iVar2,(uint)bVar7))) {
    uVar6 = iVar1 + (uVar4 - 1);
    FUN_0026536c(param_1,(uVar3 - uVar4) + 1,"string slice too long");
    if (uVar3 + iVar1 <= uVar6) {
      return 0;
    }
    iVar2 = 0;
    do {
      uVar10 = FUN_0026eb18(uVar6,local_24);
      uVar6 = (uint)uVar10;
      iVar2 = iVar2 + 1;
      if (uVar6 == 0) {
        iVar1 = FUN_0026506c(param_1,"invalid UTF-8 code");
        return iVar1;
      }
      FUN_0025a848(param_1,(int)((ulonglong)uVar10 >> 0x20),local_24[0],local_24[0] >> 0x1f);
    } while (uVar6 < uVar3 + iVar1);
  }
  else {
    iVar2 = FUN_0026506c(param_1,"string slice too long");
  }
  return iVar2;
}

