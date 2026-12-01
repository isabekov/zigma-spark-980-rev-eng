// rea decompile_all
// name: FUN_0005d9b8
// address: 0x5d9b8
// body: available
// range: 0x5d9b8-0x5dddf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0005d9b8(int param_1,undefined2 param_2,uint param_3,uint param_4,short param_5,short param_6,
            short param_7,short param_8,int param_9,short param_10,int param_11,int *param_12)

{
  short sVar1;
  void *pvVar2;
  int iVar3;
  size_t __size;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint local_68;
  uint local_64;
  int local_44;
  uint local_40;
  uint local_3c;
  
  iVar8 = (int)param_7;
  if (param_1 == 0) {
    uVar7 = 3;
  }
  else {
    uVar7 = 7;
  }
  iVar9 = (int)param_8;
  *(undefined2 *)(param_11 + ((int)param_7 * (int)(short)param_4 + param_3) * 2) = param_2;
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_68 = param_3;
  local_64 = param_4;
  do {
    if (param_12 != (int *)0x0) {
      iVar3 = *param_12;
      if (iVar3 == param_12[1]) {
        if (iVar3 == 0) {
          __size = 0x80;
          local_44 = 0x20;
        }
        else {
          __size = iVar3 << 3;
          local_44 = iVar3 * 2;
        }
        pvVar2 = realloc((void *)param_12[2],__size);
        if (pvVar2 == (void *)0x0) {
          fprintf(stderr,"Out of memory,%d",0);
          return 0;
        }
        iVar4 = *param_12;
        param_12[2] = (int)pvVar2;
        param_12[1] = local_44;
      }
      else {
        pvVar2 = (void *)param_12[2];
        iVar4 = iVar3;
      }
      *(short *)((int)pvVar2 + iVar3 * 4) = (short)local_68 + param_5;
      *(short *)((int)pvVar2 + (iVar3 * 2 + 1) * 2) = (short)local_64 + param_6;
      *param_12 = iVar4 + 1;
    }
    uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
    if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
      sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
      uVar5 = (uint)sVar1;
      if (iVar9 <= (int)uVar5 || (int)uVar5 < 0) goto LAB_0005dabe;
      iVar3 = (int)param_7 * (int)sVar1 + uVar6;
      if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) == '\0') {
        *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        goto LAB_0005dabe;
      }
    }
    else {
LAB_0005dabe:
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
      if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
        sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
        uVar5 = (uint)sVar1;
        if ((int)uVar5 < iVar9 && -1 < (int)uVar5) {
          iVar3 = (int)param_7 * (int)sVar1 + uVar6;
          if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) != '\0') goto LAB_0005dd70;
          *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        }
      }
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
      if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
        sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
        uVar5 = (uint)sVar1;
        if ((int)uVar5 < iVar9 && -1 < (int)uVar5) {
          iVar3 = (int)param_7 * (int)sVar1 + uVar6;
          if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) != '\0') goto LAB_0005dd70;
          *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        }
      }
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
      if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
        sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
        uVar5 = (uint)sVar1;
        if ((int)uVar5 < iVar9 && -1 < (int)uVar5) {
          iVar3 = (int)param_7 * (int)sVar1 + uVar6;
          if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) != '\0') goto LAB_0005dd70;
          *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        }
      }
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
      if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
        sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
        uVar5 = (uint)sVar1;
        if ((int)uVar5 < iVar9 && -1 < (int)uVar5) {
          iVar3 = (int)param_7 * (int)sVar1 + uVar6;
          if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) != '\0') goto LAB_0005dd70;
          *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        }
      }
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
      if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
        sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
        uVar5 = (uint)sVar1;
        if ((int)uVar5 < iVar9 && -1 < (int)uVar5) {
          iVar3 = (int)param_7 * (int)sVar1 + uVar6;
          if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) != '\0') goto LAB_0005dd70;
          *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        }
      }
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((&DAT_003d3520)[uVar7] + (short)local_68);
      if ((int)uVar6 < iVar8 && -1 < (int)uVar6) {
        sVar1 = (&DAT_003d3530)[uVar7] + (short)local_64;
        uVar5 = (uint)sVar1;
        if ((int)uVar5 < iVar9 && -1 < (int)uVar5) {
          iVar3 = (int)param_7 * (int)sVar1 + uVar6;
          if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) != '\0') goto LAB_0005dd70;
          *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        }
      }
      uVar7 = uVar7 + 1 & 7;
      uVar6 = (uint)(short)((short)local_68 + (&DAT_003d3520)[uVar7]);
      if (iVar8 <= (int)uVar6 || (int)uVar6 < 0) {
        return 1;
      }
      sVar1 = (short)local_64 + (&DAT_003d3530)[uVar7];
      uVar5 = (uint)sVar1;
      if (iVar9 <= (int)uVar5 || (int)uVar5 < 0) {
        return 1;
      }
      iVar3 = (int)param_7 * (int)sVar1 + uVar6;
      if (*(char *)(param_9 + (int)sVar1 * (int)param_10 + uVar6) == '\0') {
        *(undefined2 *)(param_11 + iVar3 * 2) = 0xffff;
        return 1;
      }
    }
LAB_0005dd70:
    *(undefined2 *)(param_11 + iVar3 * 2) = param_2;
    if ((local_40 & 0xffff & local_3c) >> 0xf == 0) {
      uVar7 = uVar7 + 6 & 7;
      if ((param_3 == local_68 && uVar6 == local_3c) && (param_4 == local_64 && uVar5 == local_40))
      {
        return 1;
      }
      local_68 = uVar6;
      local_64 = uVar5;
    }
    else {
      uVar7 = uVar7 + 6 & 7;
      local_68 = uVar6;
      local_64 = uVar5;
      local_40 = uVar5;
      local_3c = uVar6;
    }
  } while( true );
}

