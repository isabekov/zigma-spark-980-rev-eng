// rea decompile_all
// name: FUN_000c85c0
// address: 0xc85c0
// body: available
// range: 0xc85c0-0xc8991 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000c85c0(void *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 **__s;
  undefined4 *puVar5;
  string *psVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int iVar9;
  int *piVar10;
  uint in_fpscr;
  int local_1ae8;
  void *local_1ab0;
  void *local_1aac;
  undefined4 local_1aa8;
  int *piStack_1aa4;
  int *local_1aa0;
  int *local_1a9c;
  undefined1 *local_1a98 [2];
  undefined1 auStack_1a90 [16];
  undefined1 *local_1a80;
  int local_1a7c;
  undefined1 auStack_1a78 [16];
  undefined1 *apuStack_1a68 [2];
  undefined1 auStack_1a60 [16];
  undefined4 ***pppuStack_1a50;
  undefined4 **local_1a4c;
  undefined4 **local_1a48 [4];
  undefined1 *apuStack_1a38 [2];
  undefined1 auStack_1a30 [16];
  undefined1 *apuStack_1a20 [2];
  undefined1 auStack_1a18 [16];
  undefined1 *local_1a08 [2];
  undefined1 auStack_1a00 [16];
  undefined1 *local_19f0 [2];
  undefined1 auStack_19e8 [16];
  undefined1 *local_19d8 [2];
  undefined1 auStack_19d0 [16];
  undefined1 *local_19c0 [2];
  undefined1 auStack_19b8 [16];
  undefined1 *local_19a8;
  int local_19a4;
  undefined1 auStack_19a0 [112];
  undefined1 auStack_1930 [12];
  undefined1 auStack_1924 [6400];
  
  if (*(char *)((int)param_1 + 0x56d) == '\0') {
    local_1ae8 = -1;
  }
  else {
    local_1ae8 = *(int *)((int)param_1 + 0xd64);
  }
  local_1ab0 = (void *)0x0;
  local_1aac = (void *)0x0;
  local_1aa8 = 0;
  uVar2 = FUN_00060c94();
  FUN_00172610(uVar2,&local_1ab0);
  pvVar1 = local_1aac;
  local_1aa0 = (int *)0x0;
  local_1a9c = (int *)0x0;
  piStack_1aa4 = (int *)0x0;
  if (local_1ab0 != local_1aac) {
    iVar9 = (int)local_1ab0 + 0x20;
    do {
      HintPreloadData(iVar9);
      if (local_1ae8 != *(int *)(iVar9 + -0x20)) {
        FUN_000ad0b4(local_1a98,&DAT_003cfff8);
        FUN_0004c670(&local_19a8,local_1a98,*(undefined4 *)(iVar9 + -0x20));
        if (local_1a98[0] != auStack_1a90) {
          operator_delete(local_1a98[0]);
        }
        iVar3 = FUN_0004e134(&local_19a8);
        if (iVar3 != 0) {
          if (local_1aa0 == local_1a9c) {
            FUN_0002f0c8(&piStack_1aa4,&local_19a8);
          }
          else {
            piVar4 = (int *)0x0;
            if (local_1aa0 != (int *)0x0) {
              *local_1aa0 = (int)(local_1aa0 + 2);
              FUN_000ad040(local_1aa0,local_19a8,local_19a8 + local_19a4);
              piVar4 = local_1aa0;
            }
            local_1aa0 = piVar4 + 6;
          }
        }
        if (local_19a8 != auStack_19a0) {
          operator_delete(local_19a8);
        }
      }
      pvVar8 = (void *)(iVar9 + -0x10);
      iVar9 = iVar9 + 0x10;
    } while (pvVar1 != pvVar8);
  }
  FUN_0004d808(apuStack_1a68);
  FUN_0004bec4(&pppuStack_1a50);
  FUN_0002c208(&local_1a80,apuStack_1a68,&pppuStack_1a50);
  if (pppuStack_1a50 != local_1a48) {
    operator_delete(pppuStack_1a50);
  }
  if (apuStack_1a68[0] != auStack_1a60) {
    operator_delete(apuStack_1a68[0]);
  }
  iVar9 = FUN_0004be1c();
  if (iVar9 != 0) {
    local_1a4c = (undefined4 **)0x0;
    local_1a48[0] = (undefined4 **)0x0;
    __s = operator_new(0x20);
    pppuStack_1a50 = (undefined4 ***)__s;
    local_1a48[0] = __s + 8;
    memset(__s,0,0x20);
    puVar5 = (undefined4 *)param_3[1];
    puVar7 = (undefined4 *)param_3[2];
    *__s = (undefined4 *)*param_3;
    __s[1] = puVar5;
    __s[2] = puVar7;
    __s[4] = (undefined4 *)0x3f800000;
    puVar5 = (undefined4 *)
             VectorUnsignedToFloat
                       (((int)local_1aa0 - (int)piStack_1aa4 >> 3) * -0x55555555 + 1,
                        (byte)(in_fpscr >> 0x16) & 3);
    __s[3] = puVar5;
    local_1a4c = __s + 8;
    FUN_00069ad0(apuStack_1a38,&local_1a80,".lmap");
    FUN_0014dc64(apuStack_1a38,param_2,&pppuStack_1a50);
    if (apuStack_1a38[0] != auStack_1a30) {
      operator_delete(apuStack_1a38[0]);
    }
    FUN_00069ad0(apuStack_1a20,&local_1a80,".laser");
    FUN_000ae654(param_1,apuStack_1a20,param_4);
    if (apuStack_1a20[0] != auStack_1a18) {
      operator_delete(apuStack_1a20[0]);
    }
    FUN_0016ebc4(&local_19a8);
    FUN_000bd7c8(param_1,&local_19a8);
    FUN_00069ad0((string *)local_19c0,&local_1a80,"-0.relo");
    FUN_0016ef88(&local_19a8,(string *)local_19c0,1);
    if (local_19c0[0] != auStack_19b8) {
      operator_delete(local_19c0[0]);
    }
    piVar4 = local_1aa0;
    if (local_1aa0 != piStack_1aa4) {
      iVar9 = 1;
      piVar10 = piStack_1aa4;
      while( true ) {
        local_1a08[0] = auStack_1a00;
        FUN_000ad040(local_1a08,local_1a80,local_1a80 + local_1a7c);
        std::__cxx11::string::append((char *)local_1a08);
        FUN_000ad2e4(local_19f0,vsnprintf,0x10,"%d",iVar9);
        FUN_0002c208(local_19d8,local_1a08,local_19f0);
        psVar6 = (string *)std::__cxx11::string::append((char *)local_19d8);
        std::__cxx11::string::string((string *)local_19c0,psVar6);
        FUN_0018e3fc(piVar10,(string *)local_19c0);
        if (local_19c0[0] != auStack_19b8) {
          operator_delete(local_19c0[0]);
        }
        if (local_19d8[0] != auStack_19d0) {
          operator_delete(local_19d8[0]);
        }
        if (local_19f0[0] != auStack_19e8) {
          operator_delete(local_19f0[0]);
        }
        if (local_1a08[0] != auStack_1a00) {
          operator_delete(local_1a08[0]);
        }
        piVar10 = piVar10 + 6;
        if (piVar4 == piVar10) break;
        iVar9 = iVar9 + 1;
      }
    }
    FUN_0016edd4(&local_19a8);
    if (pppuStack_1a50 != (undefined4 ***)0x0) {
      operator_delete(pppuStack_1a50);
    }
  }
  FUN_00205d08(&local_19a8);
  FUN_000294b0((pthread_mutex_t *)((int)param_1 + 0xd34));
  memcpy(&local_19a8,param_1,0x78);
  FUN_0002dc6c(auStack_1930,(int)param_1 + 0x78);
  FUN_0002dc6c(auStack_1924,(int)param_1 + 0x84);
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0xd34));
  uVar2 = FUN_000c7ca4(param_1,param_2,param_3,param_4,&local_19a8,local_1ae8,(int)param_1 + 0xe08,
                       &piStack_1aa4,0xffffffff,0);
  FUN_0002a948(&local_19a8);
  if (local_1a80 != auStack_1a78) {
    operator_delete(local_1a80);
  }
  FUN_0002cfb8(&piStack_1aa4);
  if (local_1ab0 != (void *)0x0) {
    operator_delete(local_1ab0);
  }
  return uVar2;
}

