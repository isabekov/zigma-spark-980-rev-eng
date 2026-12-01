// rea decompile_all
// name: FUN_0017d508
// address: 0x17d508
// body: available
// range: 0x17d508-0x17d72f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17d720 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_0017d508(int param_1,int param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  byte bVar9;
  undefined1 uStack_61;
  byte local_60 [4];
  byte local_5c;
  byte local_5b;
  byte local_5a;
  byte local_59;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  
  if ((*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74) + 2) ||
     (*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70) + 2)) {
    FUN_0024f8a8(&local_58,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x217);
    poVar3 = (ostream *)FUN_0024ffcc(&local_58);
    std::operator<<(poVar3,"\n\t\tdealSquare img wrong\n");
    FUN_0024ff84(&local_58);
    puVar4 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar4 = "\n\t\tdealSquare img wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar4,&char_const*::typeinfo,0);
  }
  local_40 = *param_3;
  pbVar7 = (byte *)&local_58;
  local_4c = param_3[1];
  puVar8 = &uStack_61;
  local_58 = local_40 + -1;
  local_38 = local_40 + 1;
  local_54 = local_4c + 1;
  local_44 = local_4c + -1;
  local_50 = local_58;
  local_48 = local_58;
  local_3c = local_44;
  local_34 = local_44;
  local_30 = local_38;
  local_2c = local_4c;
  local_28 = local_38;
  local_24 = local_54;
  local_20 = local_40;
  local_1c = local_54;
  do {
    cVar1 = FUN_0017d390(param_1,param_2,pbVar7,1);
    pbVar7 = pbVar7 + 8;
    puVar8 = puVar8 + 1;
    *puVar8 = cVar1 == '\x7f';
  } while (local_60 + 0x48 != pbVar7);
  if (((local_60[3] == 0) || (local_5c == 0)) || (bVar5 = local_5b, local_5b == 0)) {
    bVar5 = 0;
  }
  bVar9 = local_60[1];
  bVar6 = local_60[1];
  if ((local_59 == 0) || (local_60[0] == 0)) {
    if (local_60[1] != 0) {
      local_60[1] = 0;
      goto LAB_0017d632;
    }
  }
  else if (local_60[1] != 0) {
LAB_0017d632:
    bVar9 = 1;
    bVar6 = local_60[2] & local_60[3];
  }
  bVar2 = 0;
  if (local_5b != 0) {
    bVar2 = local_5a & local_59;
  }
  if (bVar5 == 0) {
LAB_0017d652:
    if (bVar6 != 0) {
      if (local_59 != 0) goto LAB_0017d5e2;
LAB_0017d65a:
      if (local_5b == 0) {
LAB_0017d6ae:
        if (local_5a == 1 && local_59 == 0) {
          return 1;
        }
        goto LAB_0017d69c;
      }
LAB_0017d660:
      if ((local_5a == 0) && (local_5c == 0)) {
        return 1;
      }
    }
joined_r0x0017d5f6:
    if (local_60[1] == 0) goto joined_r0x0017d608;
    if (local_5b == 0) goto LAB_0017d6a0;
    if (local_5a != 0) {
      if (local_60[3] == 0) goto joined_r0x0017d608;
      goto LAB_0017d6c8;
    }
  }
  else {
    if (local_59 == 0) {
      if (bVar9 != 0) {
LAB_0017d63e:
        if (local_60[2] == 0) goto LAB_0017d648;
        goto LAB_0017d652;
      }
      if (local_60[0] != 0) {
        return local_60[0];
      }
      if (bVar6 != 0) goto LAB_0017d65a;
      goto joined_r0x0017d5f6;
    }
    if (local_5a == 0) {
LAB_0017d648:
      if (local_60[0] == 0) {
        return bVar5;
      }
      goto LAB_0017d652;
    }
    if (bVar9 != 0) goto LAB_0017d63e;
    if (bVar6 == 0) goto joined_r0x0017d5f6;
LAB_0017d5e2:
    if (local_60[0] == 0) {
      if (local_5a == 0) {
        return 1;
      }
      if (local_5b == 0) goto LAB_0017d6ae;
      goto joined_r0x0017d5f6;
    }
    if (local_5b != 0) goto LAB_0017d660;
LAB_0017d69c:
    if (local_60[1] == 0) goto joined_r0x0017d608;
LAB_0017d6a0:
    if (local_60[3] == 0) {
      if (local_5c != 0) {
        return local_5c;
      }
      goto joined_r0x0017d608;
    }
LAB_0017d6c8:
    if (local_60[2] != 0) goto joined_r0x0017d608;
  }
  if (local_5c == 0) {
    return 1;
  }
joined_r0x0017d608:
  if (bVar2 == 0) {
    return 0;
  }
  if (bVar9 == 0) {
    if (local_60[3] == 0) {
      return local_60[2];
    }
  }
  else {
    if (local_60[0] == 0) {
      return local_60[2] ^ 1;
    }
    if (local_60[3] == 0) {
      return 0;
    }
  }
  if (local_60[2] == 0) {
    return local_5c ^ 1;
  }
  return 0;
}

