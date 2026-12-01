// rea decompile_all
// name: FUN_0026db74
// address: 0x26db74
// body: available
// range: 0x26db74-0x26dd8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0026db74(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  size_t sVar5;
  char *pcVar6;
  undefined4 extraout_r1;
  int iVar7;
  void *pvVar8;
  void *__s;
  uint uVar9;
  uint uVar10;
  void *__s1;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  int local_154;
  uint local_150;
  uint local_148;
  uint local_144;
  int local_140;
  uint local_13c;
  byte *local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined1 local_12c;
  
  iVar2 = FUN_00265be8(param_1,1,&local_148);
  pbVar3 = (byte *)FUN_00265be8(param_1,2,&local_144);
  lVar12 = FUN_00265d58(param_1,3,1,0);
  uVar10 = (uint)lVar12;
  if (lVar12 < 0) {
    if (-uVar10 <= local_148) {
      lVar12 = CONCAT44((int)((ulonglong)lVar12 >> 0x20) + (uint)CARRY4(uVar10,local_148) +
                        (uint)(0xfffffffe < uVar10 + local_148),uVar10 + local_148 + 1);
      goto LAB_0026dbb4;
    }
LAB_0026dce8:
    local_154 = 0;
    local_150 = 1;
  }
  else {
LAB_0026dbb4:
    iVar4 = (int)((ulonglong)lVar12 >> 0x20);
    local_150 = (uint)lVar12;
    if (iVar4 < (int)(uint)(local_150 == 0)) goto LAB_0026dce8;
    uVar10 = (uint)(0xfffffffe < local_148);
    bVar11 = local_148 + 1 < local_150;
    if ((int)((uVar10 - iVar4) - (uint)bVar11) < 0 !=
        (SBORROW4(uVar10,iVar4) != SBORROW4(uVar10 - iVar4,(uint)bVar11))) goto LAB_0026dcd4;
    local_154 = local_150 - 1;
  }
  if (param_2 == 0) {
    uVar10 = local_144;
LAB_0026dbe4:
    bVar1 = *pbVar3;
    local_13c = iVar2 + local_148;
    if (bVar1 == 0x5e) {
      uVar10 = uVar10 - 1;
    }
    if (bVar1 == 0x5e) {
      pbVar3 = pbVar3 + 1;
      local_144 = uVar10;
    }
    local_138 = pbVar3 + uVar10;
    local_130 = 200;
    uVar10 = local_154 + iVar2;
    local_140 = iVar2;
    local_134 = param_1;
    do {
      local_12c = 0;
      uVar13 = FUN_0026d80c(&local_140,uVar10,pbVar3);
      iVar4 = (int)uVar13;
      if (iVar4 != 0) {
        if (param_2 == 0) {
          iVar2 = FUN_0026d704(&local_140,uVar10,iVar4);
          return iVar2;
        }
        iVar7 = (uVar10 - iVar2) + 1;
        FUN_0025a848(param_1,(int)((ulonglong)uVar13 >> 0x20),iVar7,iVar7 >> 0x1f);
        FUN_0025a848(param_1,iVar4,iVar4 - iVar2,iVar4 - iVar2 >> 0x1f);
        iVar2 = FUN_0026d704(&local_140,0);
        return iVar2 + 2;
      }
      bVar11 = 0x5d < bVar1;
      if (bVar1 != 0x5e) {
        bVar11 = local_13c <= uVar10;
      }
      uVar10 = uVar10 + 1;
    } while (!bVar11);
  }
  else {
    iVar4 = FUN_0025a6c4(param_1,4);
    uVar10 = local_144;
    if (iVar4 == 0) {
      uVar9 = 0;
      do {
        pcVar6 = strpbrk((char *)(pbVar3 + uVar9),"^$*+?.([%-");
        if (pcVar6 != (char *)0x0) goto LAB_0026dbe4;
        sVar5 = strlen((char *)(pbVar3 + uVar9));
        uVar9 = uVar9 + sVar5 + 1;
      } while (uVar9 <= uVar10);
    }
    pvVar8 = (void *)(local_154 + iVar2);
    if (uVar10 == 0) {
      if (pvVar8 != (void *)0x0) {
LAB_0026dd5c:
        FUN_0025a848(param_1);
        FUN_0025a848(param_1,extraout_r1,(int)pvVar8 + (local_144 - iVar2),0);
        return 2;
      }
    }
    else {
      local_150 = (local_148 + 1) - local_150;
      if (uVar10 <= local_150) {
        sVar5 = local_150 - (uVar10 - 1);
        if (sVar5 != 0) {
          bVar1 = *pbVar3;
          __s = pvVar8;
          do {
            pvVar8 = memchr(__s,(uint)bVar1,sVar5);
            if (pvVar8 == (void *)0x0) break;
            __s1 = (void *)((int)pvVar8 + 1);
            iVar4 = memcmp(__s1,pbVar3 + 1,uVar10 - 1);
            if (iVar4 == 0) goto LAB_0026dd5c;
            sVar5 = sVar5 - ((int)__s1 - (int)__s);
            __s = __s1;
          } while (sVar5 != 0);
        }
      }
    }
  }
LAB_0026dcd4:
  FUN_0025a824(param_1);
  return 1;
}

