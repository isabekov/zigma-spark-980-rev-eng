// rea decompile_all
// name: FUN_001010f0
// address: 0x1010f0
// body: available
// range: 0x1010f0-0x1012b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001010f0(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  int iVar10;
  void *pvVar11;
  int in_stack_000003a8;
  int in_stack_000003ac;
  int local_468;
  undefined1 auStack_45c [1072];
  undefined4 local_4;
  
  iVar10 = (int)(param_3 - 1) / 2;
  local_4 = param_4;
  if (param_2 < iVar10) {
    iVar2 = param_2;
    do {
      iVar5 = (iVar2 + 1) * 2;
      pvVar11 = (void *)((iVar2 + 1) * 0x858 + param_1);
      iVar6 = iVar5 + -1;
      pvVar8 = (void *)(iVar6 * 0x42c + param_1);
      iVar4 = *(int *)((int)pvVar11 + 0x3ac);
      iVar3 = *(int *)((int)pvVar8 + 0x3ac);
      iVar7 = iVar6;
      pvVar9 = pvVar8;
      if ((((iVar4 < 0) || ((-1 < iVar3 && (iVar3 <= iVar4)))) &&
          (iVar7 = iVar5, pvVar9 = pvVar11, iVar4 == iVar3)) &&
         (iVar7 = iVar6, pvVar9 = pvVar8,
         *(int *)((int)pvVar8 + 0x3b0) <= *(int *)((int)pvVar11 + 0x3b0))) {
        iVar7 = iVar5;
        pvVar9 = pvVar11;
      }
      memcpy((void *)(iVar2 * 0x42c + param_1),pvVar9,0x42c);
      iVar2 = iVar7;
    } while (iVar7 < iVar10);
    pvVar8 = pvVar9;
    if ((param_3 & 1) == 0) goto LAB_0010116e;
  }
  else {
    if ((param_3 & 1) != 0) {
      pvVar8 = (void *)(param_2 * 0x42c + param_1);
      memcpy(auStack_45c,&local_4,0x42c);
      goto LAB_001011f4;
    }
    pvVar9 = (void *)(param_2 * 0x42c + param_1);
    iVar7 = param_2;
LAB_0010116e:
    pvVar8 = pvVar9;
    if (iVar7 == (int)(param_3 - 2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      pvVar8 = (void *)(iVar7 * 0x42c + param_1);
      memcpy(pvVar9,pvVar8,0x42c);
    }
  }
  memcpy(auStack_45c,&local_4,0x42c);
  if (param_2 < iVar7) {
    local_468 = (iVar7 + -1) / 2;
    if (in_stack_000003a8 < 0) {
      do {
        pvVar8 = (void *)(local_468 * 0x42c + param_1);
        if (*(int *)((int)pvVar8 + 0x3ac) < 0) {
          if (in_stack_000003a8 != *(int *)((int)pvVar8 + 0x3ac)) goto LAB_0010124a;
          if (in_stack_000003ac <= *(int *)((int)pvVar8 + 0x3b0)) {
            pvVar8 = (void *)(iVar7 * 0x42c + param_1);
            break;
          }
        }
        memcpy((void *)(iVar7 * 0x42c + param_1),pvVar8,0x42c);
        bVar1 = param_2 < local_468;
        iVar7 = local_468;
        local_468 = (local_468 + -1) / 2;
      } while (bVar1);
    }
    else {
      do {
        pvVar8 = (void *)(local_468 * 0x42c + param_1);
        iVar10 = *(int *)((int)pvVar8 + 0x3ac);
        if ((iVar10 < 0) ||
           ((in_stack_000003a8 <= iVar10 &&
            ((in_stack_000003a8 != iVar10 || (in_stack_000003ac <= *(int *)((int)pvVar8 + 0x3b0)))))
           )) goto LAB_0010124a;
        memcpy((void *)(iVar7 * 0x42c + param_1),pvVar8,0x42c);
        bVar1 = param_2 < local_468;
        iVar7 = local_468;
        local_468 = (local_468 + -1) / 2;
      } while (bVar1);
    }
  }
LAB_001011f4:
  memcpy(pvVar8,auStack_45c,0x42c);
  return;
LAB_0010124a:
  pvVar8 = (void *)(iVar7 * 0x42c + param_1);
  goto LAB_001011f4;
}

