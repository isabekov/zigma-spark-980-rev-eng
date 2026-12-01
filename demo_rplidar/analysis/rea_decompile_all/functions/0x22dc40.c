// rea decompile_all
// name: FUN_0022dc40
// address: 0x22dc40
// body: available
// range: 0x22dc40-0x22df29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0022dc40(int param_1)

{
  _Rb_tree_node_base *p_Var1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  _Rb_tree_node_base *p_Var8;
  _Rb_tree_node_base *p_Var9;
  int local_5c;
  int local_58;
  int local_54;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 auStack_34 [8];
  int local_2c;
  
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x550);
  p_Var9 = (_Rb_tree_node_base *)(param_1 + 0x548);
  if (p_Var1 == p_Var9) {
    local_5c = 0;
  }
  else {
    local_5c = 0;
    do {
      local_5c = local_5c + *(int *)(p_Var1 + 0x2c);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
    } while (p_Var9 != p_Var1);
    local_5c = local_5c * 0x28;
  }
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x538);
  p_Var8 = (_Rb_tree_node_base *)(param_1 + 0x530);
  if (p_Var1 == p_Var8) {
    local_58 = 0;
  }
  else {
    local_58 = 0;
    do {
      local_58 = local_58 + *(int *)(p_Var1 + 0x2c);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
    } while (p_Var8 != p_Var1);
    local_58 = local_58 * 0x2c;
  }
  p_Var7 = (_Rb_tree_node_base *)(param_1 + 0x564);
  p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x56c);
  iVar5 = *(int *)(param_1 + 0x20c) * 0x18;
  iVar4 = *(int *)(param_1 + 0x528) - *(int *)(param_1 + 0x520);
  if (p_Var7 == p_Var1) {
    local_54 = 0;
  }
  else {
    local_54 = 0;
    do {
      local_54 = local_54 + *(int *)(p_Var1 + 0x2c);
      p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1);
    } while (p_Var1 != p_Var7);
    local_54 = local_54 * 0x28;
  }
  FUN_0022da44(&local_4c,param_1 + 0x52c,0);
  iVar6 = 0;
  FUN_0022da44(&local_40,param_1 + 0x52c,0x7fffffff);
  do {
    if (local_4c == local_48) {
      iVar3 = local_40;
LAB_0022dd28:
      if (local_4c == iVar3) goto LAB_0022dd2c;
    }
    else {
      iVar3 = local_3c;
      if (local_40 == local_3c) goto LAB_0022dd28;
      if ((local_4c == local_40) && (local_44 == local_38)) {
LAB_0022dd2c:
        FUN_0024f8a8(&local_40,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                     ,0x439);
        poVar2 = (ostream *)FUN_0024ffcc(&local_40);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"  posegraph=",0xc);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,0x680);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", tra=",6);
        for (p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x550); p_Var9 != p_Var1;
            p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
        }
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_5c);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", sub=",6);
        for (p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x538); p_Var8 != p_Var1;
            p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
        }
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_58);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", con=",6);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar4);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", sam=",6);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", glo=",6);
        for (p_Var1 = *(_Rb_tree_node_base **)(param_1 + 0x56c); p_Var7 != p_Var1;
            p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
        }
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_54);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", nod=",6);
        poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar6);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,", oth=",6);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
        FUN_0024ff84(&local_40);
        return local_5c + 0x680 + local_58 + iVar4 + iVar5 + local_54 + iVar6;
      }
    }
    FUN_0022bbfc(auStack_34,&local_4c);
    iVar6 = iVar6 + *(int *)(local_2c + 0x1c) * 8;
    FUN_0022bb8c(&local_4c);
  } while( true );
}

