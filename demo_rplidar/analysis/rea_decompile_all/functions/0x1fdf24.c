// rea decompile_all
// name: FUN_001fdf24
// address: 0x1fdf24
// body: available
// range: 0x1fdf24-0x1fe14f inclusive
// range: 0x1fe15a-0x1fe167 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fdf24(int param_1)

{
  int iVar1;
  ostream *poVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  undefined4 *puVar9;
  int *unaff_r6;
  int *piVar10;
  void *pvVar11;
  void *unaff_r8;
  undefined4 *puVar12;
  int local_68;
  undefined4 *local_60;
  int local_50;
  undefined4 local_4c;
  int local_48;
  int local_44 [2];
  int local_3c [2];
  undefined4 *local_34;
  undefined4 *local_30;
  
  FUN_001fddb4(&local_34,param_1);
  puVar9 = local_30;
  local_60 = local_30;
  if (local_34 != local_30) {
    puVar12 = local_34 + 0xd;
    pvVar3 = (void *)(param_1 + 0x18);
    puVar6 = local_34;
    do {
      pvVar7 = *(void **)(param_1 + 0x1c);
      local_44[0] = 1;
      if (pvVar7 == (void *)0x0) {
LAB_001fe0a2:
        local_3c[0] = 0;
        piVar5 = local_44;
        local_50 = FUN_001fdee0(piVar5,local_3c,"1 == reference_counts_.count(key)");
        if (local_50 != 0) {
          FUN_002524ca(piVar5,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                       ,0x19b,&local_50);
          poVar2 = (ostream *)FUN_0024ffcc(piVar5);
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Key \'",5);
          poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                             (poVar2,(char *)*puVar6,puVar6[1]);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar2,"\' was used the wrong number of times.",0x25);
          goto LAB_001fe0fc;
        }
        pvVar7 = *(void **)(param_1 + 0x1c);
        if (pvVar7 == (void *)0x0) goto LAB_001fe0ba;
        unaff_r6 = (int *)puVar6[1];
      }
      else {
        HintPreloadData(puVar12);
        HintPreloadData(puVar6 + 0xc);
        unaff_r6 = (int *)puVar6[1];
        unaff_r8 = (void *)puVar12[-0xd];
        pvVar8 = pvVar7;
        pvVar11 = pvVar3;
        do {
          piVar10 = *(int **)((int)pvVar8 + 0x14);
          piVar5 = piVar10;
          if (unaff_r6 <= piVar10) {
            piVar5 = unaff_r6;
          }
          if ((piVar5 == (int *)0x0) ||
             (iVar1 = memcmp(*(void **)((int)pvVar8 + 0x10),unaff_r8,(size_t)piVar5), iVar1 == 0)) {
            iVar1 = (int)piVar10 - (int)unaff_r6;
          }
          if (iVar1 < 0) {
            pvVar4 = *(void **)((int)pvVar8 + 0xc);
          }
          else {
            pvVar4 = *(void **)((int)pvVar8 + 8);
            pvVar11 = pvVar8;
          }
          pvVar8 = pvVar4;
        } while (pvVar4 != (void *)0x0);
        if (pvVar3 == pvVar11) goto LAB_001fe0a2;
        piVar10 = *(int **)((int)pvVar11 + 0x14);
        piVar5 = piVar10;
        if (unaff_r6 <= piVar10) {
          piVar5 = unaff_r6;
        }
        if ((piVar5 == (int *)0x0) ||
           (iVar1 = memcmp(unaff_r8,*(void **)((int)pvVar11 + 0x10),(size_t)piVar5), iVar1 == 0)) {
          iVar1 = (int)unaff_r6 - (int)piVar10;
        }
        if (iVar1 < 0) goto LAB_001fe0a2;
      }
      pvVar11 = (void *)puVar12[-0xd];
      unaff_r8 = pvVar3;
      do {
        piVar5 = *(int **)((int)pvVar7 + 0x14);
        piVar10 = piVar5;
        if (unaff_r6 <= piVar5) {
          piVar10 = unaff_r6;
        }
        if ((piVar10 == (int *)0x0) ||
           (iVar1 = memcmp(*(void **)((int)pvVar7 + 0x10),pvVar11,(size_t)piVar10), iVar1 == 0)) {
          iVar1 = (int)piVar5 - (int)unaff_r6;
        }
        if (iVar1 < 0) {
          pvVar8 = *(void **)((int)pvVar7 + 0xc);
        }
        else {
          pvVar8 = *(void **)((int)pvVar7 + 8);
          unaff_r8 = pvVar7;
        }
        pvVar7 = pvVar8;
      } while (pvVar8 != (void *)0x0);
      if (pvVar3 == unaff_r8) goto LAB_001fe0ba;
      piVar5 = *(int **)((int)unaff_r8 + 0x14);
      piVar10 = piVar5;
      if (unaff_r6 <= piVar5) {
        piVar10 = unaff_r6;
      }
      if (piVar10 == (int *)0x0) goto LAB_001fe0c2;
      iVar1 = memcmp(pvVar11,*(void **)((int)unaff_r8 + 0x10),(size_t)piVar10);
      if (iVar1 == 0) goto LAB_001fe0c2;
      while (iVar1 < 0) {
LAB_001fe0ba:
        std::__throw_out_of_range("map::at");
LAB_001fe0c2:
        iVar1 = (int)unaff_r6 - (int)piVar5;
      }
      local_48 = *(int *)((int)unaff_r8 + 0x28);
      local_4c = 1;
      if (local_48 != 1) {
        while (local_44[0] = FUN_001fd244(&local_4c,&local_48,"1 == reference_counts_.at(key)"),
              local_44[0] != 0) {
          piVar5 = local_3c;
          FUN_002524ca(piVar5,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                       ,0x19d,local_44);
          poVar2 = (ostream *)FUN_0024ffcc(piVar5);
          std::__ostream_insert<char,std::char_traits<char>>(poVar2,"Key \'",5);
          poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                             (poVar2,(char *)*puVar6,puVar6[1]);
          std::__ostream_insert<char,std::char_traits<char>>
                    (poVar2,"\' was used the wrong number of times.",0x25);
LAB_001fe0fc:
          FUN_002524ee(piVar5);
        }
      }
      puVar6 = puVar6 + 6;
      puVar12 = puVar12 + 6;
    } while (puVar9 != puVar6);
    local_60 = local_30;
    if (local_34 != local_30) {
      puVar6 = local_34 + 2;
      puVar9 = local_34;
      do {
        if ((undefined4 *)puVar6[-2] != puVar6) {
          operator_delete((undefined4 *)puVar6[-2]);
        }
        puVar9 = puVar9 + 6;
        puVar6 = puVar6 + 6;
      } while (local_30 != puVar9);
      local_60 = local_34;
    }
  }
  local_68 = param_1 + 0x18;
  if (local_60 != (undefined4 *)0x0) {
    operator_delete(local_60);
  }
  FUN_001fd5c0(param_1 + 0x14,*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(int *)(param_1 + 0x20) = local_68;
  *(int *)(param_1 + 0x24) = local_68;
  return;
}

