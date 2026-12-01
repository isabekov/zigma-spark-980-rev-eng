// rea decompile_all
// name: FUN_000f2b44
// address: 0xf2b44
// body: available
// range: 0xf2b44-0xf2df1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000f2b44(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  _List_node_base *p_Var6;
  ostream *poVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  bool bVar12;
  bool bVar13;
  undefined1 auStack_38 [8];
  code *local_30;
  undefined4 local_2c;
  
  iVar3 = DAT_004a5d3c;
  if (DAT_004a5d3c == 0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))();
      return 0;
    }
  }
  else {
    if (*(int *)(DAT_004a5d3c + 0xf4) == 1) {
      if (param_2 == 0) {
        iVar9 = DAT_004a5d3c + 8;
        FUN_000f38a0(iVar9);
        if ((-1 < *(int *)(iVar3 + 0xd4)) && (*(int *)(iVar3 + 0xd4) < *(int *)(iVar3 + 0xd0))) {
          do {
            FUN_000f38d8(iVar9);
            FUN_000f3830(iVar3 + 0x28);
            FUN_000f38a0(iVar9);
          } while (*(int *)(iVar3 + 0xd4) < *(int *)(iVar3 + 0xd0));
        }
        p_Var6 = operator_new(0xc);
        *(int **)(p_Var6 + 8) = param_1;
        std::__detail::_List_node_base::_M_hook(p_Var6);
        *(int *)(iVar3 + 0xd0) = *(int *)(iVar3 + 0xd0) + 1;
        FUN_000f3854(iVar3 + 0x78);
        FUN_000f38d8(iVar9);
        return 1;
      }
      uVar4 = FUN_0004c884();
      iVar5 = FUN_0004bc04();
      iVar9 = DAT_004a5d3c;
      bVar13 = SBORROW4(uVar4,1);
      iVar3 = uVar4 - 1;
      bVar12 = uVar4 != 1;
      if (bVar12) {
        bVar13 = SBORROW4(iVar5,0x45);
        iVar3 = iVar5 + -0x45;
      }
      if ((bVar12 && iVar5 != 0x45) && iVar3 < 0 == bVar13) {
        uVar4 = 1;
      }
      if ((!bVar12 || iVar5 == 0x45) || iVar3 < 0 != bVar13) {
        uVar4 = 0;
      }
      iVar3 = *(int *)(DAT_004a5d3c + 0xd0);
      if (iVar3 < 0x29) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 & 1;
      }
      if (uVar4 != 0) {
        iVar8 = DAT_004a5d3c + 8;
        FUN_000f38a0(iVar8);
        puVar2 = (undefined4 *)(iVar9 + 200);
        puVar10 = (undefined4 *)*puVar2;
        if (puVar10 != puVar2) {
          do {
            if ((int *)puVar10[2] != (int *)0x0) {
              (**(code **)(*(int *)puVar10[2] + 4))();
            }
            puVar10 = (undefined4 *)*puVar10;
          } while (puVar2 != puVar10);
          puVar10 = *(undefined4 **)(iVar9 + 200);
          while (puVar2 != puVar10) {
            puVar11 = (undefined4 *)*puVar10;
            operator_delete(puVar10);
            puVar10 = puVar11;
          }
        }
        *(undefined4 **)(iVar9 + 200) = puVar2;
        *(undefined4 *)(iVar9 + 0xd0) = 0;
        *(undefined4 **)(iVar9 + 0xcc) = puVar2;
        FUN_000f38d8(iVar8);
        iVar9 = FUN_0004bc04();
        FUN_0024f8a8(&local_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/comm/communication.cpp"
                     ,0x150);
        poVar7 = (ostream *)FUN_0024ffcc(&local_30);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar7,"clear adebug object buffer, size=",0x21);
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar3);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,", rss=",6);
        poVar7 = (ostream *)std::ostream::operator<<(poVar7,iVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"->",2);
        std::ostream::operator<<(poVar7,iVar9);
        FUN_0024ff84(&local_30);
      }
      iVar3 = DAT_004a5d48 + 1;
      DAT_004a5d44 = DAT_004a5d44 + 1;
      if (100 < iVar3) {
        iVar3 = DAT_004a5d48 + -99;
      }
      DAT_004a5d48 = iVar3;
      if (iVar3 == 1) {
        local_2c = 0;
        local_30 = FUN_002501f4 + 1;
        FUN_0024f7da(auStack_38,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/adebug/comm/communication.cpp"
                     ,0x153,0,DAT_004a5d44,FUN_002501f4 + 1,0);
        poVar7 = (ostream *)FUN_0024ffcc(auStack_38);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar7,"adebug object buffer, size=",0x1b);
        poVar7 = std::ostream::_M_insert<unsigned_long>((ulong)poVar7);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,"rss=",4);
        iVar3 = FUN_0004bc04();
        std::ostream::operator<<(poVar7,iVar3);
        FUN_0024ff84(auStack_38);
      }
      iVar3 = DAT_004a5d3c;
      iVar9 = DAT_004a5d3c + 8;
      FUN_000f38a0(iVar9);
      if ((*(int *)(iVar3 + 0xd4) < 0) || (*(int *)(iVar3 + 0xd4) != *(int *)(iVar3 + 0xd0))) {
        p_Var6 = operator_new(0xc);
        *(int **)(p_Var6 + 8) = param_1;
        std::__detail::_List_node_base::_M_hook(p_Var6);
        *(int *)(iVar3 + 0xd0) = *(int *)(iVar3 + 0xd0) + 1;
        FUN_000f3854(iVar3 + 0x78);
        FUN_000f38d8(iVar9);
        return param_2;
      }
      FUN_000f38d8(iVar9);
      iVar3 = *(int *)(DAT_004a5d3c + 0xe8);
    }
    else {
      iVar3 = *(int *)(DAT_004a5d3c + 0xe8);
    }
    piVar1 = (int *)(DAT_004a5d3c + 0xe8);
    *piVar1 = iVar3 + 1;
    FUN_000f30cc(&DAT_004a595c,0x3b,piVar1);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))(param_1);
    }
  }
  return 0;
}

