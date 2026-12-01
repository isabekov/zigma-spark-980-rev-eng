// rea decompile_all
// name: FUN_0017e178
// address: 0x17e178
// body: available
// range: 0x17e178-0x17e455 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17e452 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e178(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ostream *poVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_e0;
  uint local_dc;
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [56];
  uint local_68;
  int local_64;
  int local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_000ad5cc(auStack_d8);
  if ((*(int *)(param_2 + 0xc) != *(int *)(param_1 + 0x74)) ||
     (*(int *)(param_2 + 8) != *(int *)(param_1 + 0x70))) {
    FUN_0024f8a8(auStack_a0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/GVD/create_voronoi.cpp",
                 0x20c);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_a0);
    std::operator<<(poVar9,"\n\t\trmExtra img size wrong\n");
    FUN_0024ff84(auStack_a0);
    puVar10 = (undefined4 *)__cxa_allocate_exception(4);
    *puVar10 = "\n\t\trmExtra img size wrong\n";
                    /* WARNING: Subroutine does not return */
    __cxa_throw(puVar10,&char_const*::typeinfo,0);
  }
  FUN_000ad5cc(auStack_a0,param_2);
  FUN_0017da6c(param_1,auStack_a0,1,0,1);
  uVar11 = *(uint *)(param_2 + 0xc);
  if (uVar11 != 0) {
    uVar12 = *(uint *)(param_2 + 8);
    uVar13 = 0;
    do {
      if (uVar12 != 0) {
        uVar11 = 0;
        do {
          while ((local_e0 = uVar13, local_dc = uVar11,
                 iVar1 = FUN_0017d390(param_1,auStack_a0,&local_e0,1), iVar1 != 0x7f ||
                 (iVar1 = FUN_0017d750(param_1,auStack_a0,&local_e0), iVar1 == 6))) {
LAB_0017e20e:
            uVar12 = *(uint *)(param_2 + 8);
            uVar11 = uVar11 + 1;
            if (uVar12 <= uVar11) goto LAB_0017e378;
          }
          local_60 = local_e0 + 1;
          local_68 = local_e0;
          local_58 = local_e0;
          local_50 = local_e0 - 1;
          local_64 = local_dc + 1;
          local_54 = local_dc - 1;
          local_5c = local_dc;
          local_4c = local_dc;
          local_48 = local_60;
          local_44 = local_64;
          local_40 = local_60;
          local_3c = local_54;
          local_38 = local_50;
          local_34 = local_54;
          local_30 = local_50;
          local_2c = local_64;
          iVar1 = FUN_0017d390(param_1,auStack_a0,&local_68);
          iVar2 = FUN_0017d390(param_1,auStack_a0,&local_60,1);
          iVar3 = FUN_0017d390(param_1,auStack_a0,&local_58,1);
          iVar4 = FUN_0017d390(param_1,auStack_a0,&local_50,1);
          iVar5 = FUN_0017d390(param_1,auStack_a0,&local_48,1);
          iVar6 = FUN_0017d390(param_1,auStack_a0,&local_40,1);
          iVar7 = FUN_0017d390(param_1,auStack_a0,&local_38,1);
          iVar8 = FUN_0017d390(param_1,auStack_a0,&local_30,1);
          if (((((iVar1 != 0x7f || iVar2 != 0x7f) ||
                (iVar7 == 0x7f || (iVar3 == 0x7f || iVar4 == 0x7f))) &&
               ((iVar2 != 0x7f || iVar3 != 0x7f ||
                (iVar8 == 0x7f || (iVar1 == 0x7f || iVar4 == 0x7f))))) &&
              ((iVar3 != 0x7f || iVar4 != 0x7f ||
               (iVar5 == 0x7f || (iVar1 == 0x7f || iVar2 == 0x7f))))) &&
             ((iVar1 != 0x7f || iVar4 != 0x7f || (iVar6 == 0x7f || (iVar2 == 0x7f || iVar3 == 0x7f))
              ))) goto LAB_0017e20e;
          FUN_0017d188(param_1,auStack_d8,&local_e0,0,1);
          FUN_0017d188(param_1,auStack_a0,&local_e0,0,1);
          uVar12 = *(uint *)(param_2 + 8);
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar12);
LAB_0017e378:
        uVar11 = *(uint *)(param_2 + 0xc);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar11);
  }
  FUN_00050150(auStack_a0);
  FUN_0012aa90(param_3,auStack_d8);
  FUN_00050150(auStack_d8);
  return;
}

