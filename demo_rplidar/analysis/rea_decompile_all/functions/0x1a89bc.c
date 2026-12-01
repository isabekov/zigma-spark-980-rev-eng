// rea decompile_all
// name: FUN_001a89bc
// address: 0x1a89bc
// body: available
// range: 0x1a89bc-0x1a8e71 inclusive
// range: 0x1a8e92-0x1a8e9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1a8c6c to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1a8e6e to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001a89bc(uint *param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  ostream *poVar3;
  runtime_error *prVar4;
  void *__dest;
  void *pvVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  int local_11c;
  undefined1 *local_110 [2];
  undefined1 auStack_108 [16];
  uint *local_f8;
  int local_f4;
  ostream local_f0 [4];
  uint *local_ec;
  int local_e8;
  uint local_e4;
  
  puVar1 = (undefined4 *)param_1[0xc];
  puVar9 = param_1 + 0xb;
  uVar11 = 0;
  iVar14 = (int)((int)puVar1 - param_1[0xb]) >> 2;
  if (param_3 != param_4) {
    while( true ) {
      if ((undefined4 *)param_1[0xd] == puVar1) {
        FUN_000fac28(puVar9,param_3);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_3;
        }
        param_1[0xc] = (uint)(puVar1 + 1);
      }
      param_3 = param_3 + 1;
      uVar11 = uVar11 + 1;
      if (param_4 == param_3) break;
      puVar1 = (undefined4 *)param_1[0xc];
    }
  }
  piVar7 = (int *)param_1[9];
  uVar2 = param_1[0xe];
  if (param_1[0xe] < uVar11) {
    uVar2 = uVar11;
  }
  uVar10 = ((int)((int)piVar7 - param_1[8]) >> 3) * -0x55555555;
  param_1[0xe] = uVar2;
  local_f4 = *param_2;
  local_f0[0] = *(ostream *)(param_2 + 1);
  local_f8 = param_1;
  local_ec = puVar9;
  local_e8 = iVar14;
  local_e4 = uVar11;
  if (piVar7 == (int *)param_1[10]) {
    FUN_001a88c0(param_1 + 8,&local_f8);
    piVar7 = (int *)param_1[9];
  }
  else {
    if (piVar7 != (int *)0x0) {
      *piVar7 = (int)param_1;
      piVar7[1] = local_f4;
      *(ostream *)(piVar7 + 2) = local_f0[0];
      piVar7[3] = (int)puVar9;
      piVar7[4] = iVar14;
      piVar7[5] = uVar11;
    }
    piVar7 = piVar7 + 6;
    param_1[9] = (uint)piVar7;
  }
  if (piVar7[-1] == 0) {
    return uVar10;
  }
  iVar14 = 0;
  uVar11 = *(uint *)(*(int *)piVar7[-3] + piVar7[-2] * 4);
  do {
    if (*param_1 <= uVar11) {
      std::__cxx11::stringstream::stringstream((stringstream *)&local_f8,0x18);
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"OpenGM Error: ",0xe);
      std::__ostream_insert<char,std::char_traits<char>>
                (local_f0,"variable indices of a factor must smaller than gm.numberOfVariables()",
                 0x45);
      std::operator<<(local_f0,"\n");
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"OpenGM check :  ",0x10);
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"factor.variableIndex(i)",0x17);
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"<",1);
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"this->numberOfVariables()",0x19);
      std::operator<<(local_f0,"  failed:\n");
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"factor.variableIndex(i) = ",0x1a)
      ;
      poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)local_f0);
      std::operator<<(poVar3,"\n");
      std::__ostream_insert<char,std::char_traits<char>>
                (local_f0,"this->numberOfVariables() = ",0x1c);
      poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)local_f0);
      std::operator<<(poVar3,"\n");
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,"in file ",8);
      std::__ostream_insert<char,std::char_traits<char>>
                (local_f0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/3rd/opengm-master/include/opengm/graphicalmodel/graphicalmodel.hxx"
                 ,0x7c);
      std::__ostream_insert<char,std::char_traits<char>>(local_f0,", line ",7);
      poVar3 = (ostream *)std::ostream::operator<<(local_f0,0x2ab);
      std::operator<<(poVar3,"\n");
      prVar4 = (runtime_error *)__cxa_allocate_exception(8);
      std::__cxx11::stringbuf::str();
      std::runtime_error::runtime_error(prVar4,(string *)local_110);
      if (local_110[0] != auStack_108) {
        operator_delete(local_110[0]);
      }
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar4,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
    }
    uVar13 = param_1[5];
    iVar12 = uVar11 * 0x10;
    iVar15 = uVar13 + iVar12;
    puVar8 = *(uint **)(uVar13 + iVar12);
    puVar16 = *(uint **)(iVar15 + 4);
    uVar2 = (int)puVar16 - (int)puVar8 >> 2;
    puVar9 = puVar8;
    for (uVar11 = uVar2; 0 < (int)uVar11; uVar11 = (uVar11 - uVar6) - 1) {
      uVar6 = (int)uVar11 >> 1;
      if (uVar10 <= puVar9[uVar6]) {
        do {
          uVar11 = uVar6;
          if (uVar11 == 0) goto LAB_001a8ae0;
          uVar6 = (int)uVar11 >> 1;
        } while (uVar10 <= puVar9[uVar6]);
      }
      puVar9 = puVar9 + uVar6 + 1;
    }
LAB_001a8ae0:
    if (puVar16 == puVar9) {
      if (puVar9 == *(uint **)(iVar15 + 8)) {
LAB_001a8cc8:
        if (uVar2 == 0) {
          uVar11 = 1;
          local_11c = 4;
        }
        else {
          uVar11 = uVar2 * 2;
          if (CARRY4(uVar2,uVar2)) {
            uVar11 = 0x3fffffff;
            local_11c = -4;
          }
          else {
            if (0x3ffffffe < uVar11) {
              uVar11 = 0x3fffffff;
            }
            local_11c = uVar11 << 2;
          }
        }
        __dest = (void *)FUN_001a4478(uVar11);
        pvVar5 = *(void **)(uVar13 + iVar12);
        if ((int)__dest + ((int)puVar9 - (int)puVar8) != 0) {
          *(uint *)((int)__dest + ((int)puVar9 - (int)puVar8)) = uVar10;
        }
        uVar11 = (int)puVar9 - (int)pvVar5;
        if (uVar11 >> 2 != 0) {
          memmove(__dest,pvVar5,uVar11);
        }
        pvVar5 = (void *)((int)__dest + uVar11 + 4);
        uVar11 = *(int *)(iVar15 + 4) - (int)puVar9;
        if (uVar11 >> 2 != 0) {
          pvVar5 = memmove(pvVar5,puVar9,uVar11);
        }
        if (*(void **)(uVar13 + iVar12) != (void *)0x0) {
          operator_delete(*(void **)(uVar13 + iVar12));
        }
        *(void **)(uVar13 + iVar12) = __dest;
        *(int *)(iVar15 + 8) = local_11c + (int)__dest;
        *(uint *)(iVar15 + 4) = (int)pvVar5 + uVar11;
        goto LAB_001a8b1e;
      }
      if (puVar9 != (uint *)0x0) {
        *puVar9 = uVar10;
      }
      uVar11 = param_1[9];
      *(uint **)(iVar15 + 4) = puVar9 + 1;
      if (*(uint *)(uVar11 - 4) <= iVar14 + 1U) {
        return uVar10;
      }
    }
    else {
      if (uVar10 < *puVar9) {
        if (puVar16 == *(uint **)(iVar15 + 8)) goto LAB_001a8cc8;
        uVar11 = (int)puVar16 + (-4 - (int)puVar9);
        *puVar16 = puVar16[-1];
        *(uint **)(iVar15 + 4) = puVar16 + 1;
        if (uVar11 >> 2 != 0) {
          memmove((void *)((int)puVar16 - uVar11),puVar9,uVar11);
        }
        *puVar9 = uVar10;
      }
LAB_001a8b1e:
      uVar11 = param_1[9];
      if (*(uint *)(uVar11 - 4) <= iVar14 + 1U) {
        return uVar10;
      }
    }
    iVar14 = iVar14 + 1;
    iVar12 = *(int *)(uVar11 - 8);
    if (iVar14 == 0) {
      uVar11 = *(uint *)(**(int **)(uVar11 - 0xc) + iVar12 * 4);
    }
    else {
      iVar15 = **(int **)(uVar11 - 0xc);
      uVar11 = *(uint *)(iVar15 + (iVar14 + iVar12) * 4);
      if (uVar11 <= *(uint *)(iVar15 + (iVar12 + -1 + iVar14) * 4)) {
        std::__cxx11::stringstream::stringstream((stringstream *)&local_f8,0x18);
        std::__ostream_insert<char,std::char_traits<char>>(local_f0,"OpenGM Error: ",0xe);
        std::__ostream_insert<char,std::char_traits<char>>
                  (local_f0,"variable indices of a factor must be sorted",0x2b);
        std::operator<<(local_f0,"\n");
        std::__ostream_insert<char,std::char_traits<char>>(local_f0,"OpenGM check :  ",0x10);
        std::__ostream_insert<char,std::char_traits<char>>
                  (local_f0,"factor.variableIndex(i-1)",0x19);
        std::__ostream_insert<char,std::char_traits<char>>(local_f0,"<",1);
        std::__ostream_insert<char,std::char_traits<char>>(local_f0,"factor.variableIndex(i)",0x17);
        std::operator<<(local_f0,"  failed:\n");
        std::__ostream_insert<char,std::char_traits<char>>
                  (local_f0,"factor.variableIndex(i-1) = ",0x1c);
        poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)local_f0);
        std::operator<<(poVar3,"\n");
        std::__ostream_insert<char,std::char_traits<char>>
                  (local_f0,"factor.variableIndex(i) = ",0x1a);
        poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)local_f0);
        std::operator<<(poVar3,"\n");
        std::__ostream_insert<char,std::char_traits<char>>(local_f0,"in file ",8);
        std::__ostream_insert<char,std::char_traits<char>>
                  (local_f0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/3rd/opengm-master/include/opengm/graphicalmodel/graphicalmodel.hxx"
                   ,0x7c);
        std::__ostream_insert<char,std::char_traits<char>>(local_f0,", line ",7);
        poVar3 = (ostream *)std::ostream::operator<<(local_f0,0x2a8);
        std::operator<<(poVar3,"\n");
        prVar4 = (runtime_error *)__cxa_allocate_exception(8);
        std::__cxx11::stringbuf::str();
        std::runtime_error::runtime_error(prVar4,(string *)local_110);
        if (local_110[0] != auStack_108) {
          operator_delete(local_110[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(prVar4,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
      }
    }
  } while( true );
}

