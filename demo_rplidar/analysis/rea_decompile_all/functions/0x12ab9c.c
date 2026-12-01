// rea decompile_all
// name: FUN_0012ab9c
// address: 0x12ab9c
// body: available
// range: 0x12ab9c-0x12ad87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012ab9c(int param_1,int *param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  void *__src;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  uint __n;
  char *pcVar11;
  int iVar12;
  undefined1 auStack_74 [20];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int *local_4c;
  void *local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  int *local_34;
  int local_30 [3];
  
  iVar10 = *(int *)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 0xc);
  cVar1 = *(char *)(param_2[1] * **(int **)(param_1 + 0x2c) + *(int *)(param_1 + 0x10) + *param_2);
  local_38 = &local_58;
  local_60 = 0x42ff0000;
  local_30[1] = 0;
  local_30[0] = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = (void *)0x0;
  local_50 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_34 = local_30;
  FUN_002829f4(auStack_74);
  FUN_0029c588(param_1,auStack_74);
  __src = local_48;
  __n = local_44 - (int)local_48;
  if (__n == 0) {
    pcVar8 = (char *)0x0;
  }
  else {
    pcVar8 = operator_new(__n);
    if (__n != 0) {
      memmove(pcVar8,__src,__n);
    }
  }
  FUN_00096e84(pcVar8,iVar9,iVar10,*param_2,param_2[1],cVar1,1);
  if (iVar10 < 1) {
    if (pcVar8 == (char *)0x0) goto LAB_0012ad14;
LAB_0012ac72:
    operator_delete(pcVar8);
    if (iVar10 < 1) goto LAB_0012ad14;
  }
  else {
    if (0 < iVar9) {
      iVar12 = 0;
      pcVar11 = pcVar8;
LAB_0012ac40:
      do {
        iVar7 = 0;
        pcVar4 = pcVar11;
        do {
          while( true ) {
            if (*pcVar4 == '\x01') break;
            iVar5 = local_50 + iVar7;
            iVar7 = iVar7 + 1;
            *(undefined1 *)(iVar5 + *local_34 * iVar12) = 0;
            pcVar4 = pcVar4 + 1;
            if (iVar9 == iVar7) {
              iVar12 = iVar12 + 1;
              pcVar11 = pcVar11 + iVar9;
              if (iVar10 == iVar12) goto LAB_0012ac6c;
              goto LAB_0012ac40;
            }
          }
          *(char *)(*local_34 * iVar12 + local_50 + iVar7) = cVar1;
          iVar7 = iVar7 + 1;
          pcVar4 = pcVar4 + 1;
        } while (iVar9 != iVar7);
        iVar12 = iVar12 + 1;
        pcVar11 = pcVar11 + iVar9;
      } while (iVar10 != iVar12);
    }
LAB_0012ac6c:
    if (pcVar8 != (char *)0x0) goto LAB_0012ac72;
  }
  if (0 < iVar9) {
    iVar12 = 0;
    do {
      iVar7 = 0;
      do {
        iVar5 = *local_34 * iVar12 + iVar7;
        pcVar8 = (char *)(iVar5 + local_50);
        if (cVar1 != *(char *)(local_50 + iVar5)) {
          cVar2 = *(char *)(**(int **)(param_1 + 0x2c) * iVar12 + *(int *)(param_1 + 0x10) + iVar7);
          if (cVar1 == cVar2) {
            *pcVar8 = -0x80;
          }
          else {
            *pcVar8 = cVar2;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar9 != iVar7);
      iVar12 = iVar12 + 1;
    } while (iVar10 != iVar12);
    iVar12 = 0;
    do {
      iVar7 = 0;
      do {
        *(undefined1 *)(**(int **)(param_1 + 0x2c) * iVar12 + *(int *)(param_1 + 0x10) + iVar7) =
             *(undefined1 *)(*local_34 * iVar12 + local_50 + iVar7);
        iVar7 = iVar7 + 1;
      } while (iVar9 != iVar7);
      iVar12 = iVar12 + 1;
    } while (iVar10 != iVar12);
  }
LAB_0012ad14:
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar9 = *local_4c;
      bVar3 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar3);
    *local_4c = iVar9 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar9 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar9 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = (void *)0x0;
  local_50 = 0;
  if (0 < local_5c) {
    puVar6 = local_38 + -1;
    do {
      puVar6 = puVar6 + 1;
      *puVar6 = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  return;
}

