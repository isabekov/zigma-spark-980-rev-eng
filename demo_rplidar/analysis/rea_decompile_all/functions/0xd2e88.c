// rea decompile_all
// name: FUN_000d2e88
// address: 0xd2e88
// body: available
// range: 0xd2e88-0xd3867 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000d2e88(undefined4 param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined1 auStack_21c0 [52];
  undefined1 local_218c;
  undefined1 local_218b;
  undefined1 local_218a;
  undefined1 local_2189;
  undefined1 local_2188;
  undefined1 local_2187;
  undefined1 local_2186;
  undefined1 local_2185;
  undefined1 local_2184;
  undefined4 local_2180;
  undefined1 auStack_217c [4];
  undefined4 local_2178;
  void *local_2174;
  undefined4 *local_2170;
  undefined4 *local_216c;
  undefined4 local_2168;
  void *local_2164;
  undefined4 local_2160;
  undefined4 local_215c;
  void *local_2158;
  undefined4 local_2154;
  undefined4 local_2150;
  void *local_214c;
  undefined4 local_2148;
  undefined4 local_2144;
  void *pvStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  void *pvStack_b0;
  void *pvStack_ac;
  void *local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined1 uStack_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  uStack_b8 = 0;
  pvStack_bc = (void *)0x0;
  pvStack_b0 = (void *)0x0;
  uStack_b4 = 0;
  uStack_a4 = 0;
  pvStack_ac = (void *)0x0;
  uStack_a0 = 0;
  local_2170 = &local_2178;
  local_2168 = 0;
  local_2178 = 0;
  local_a8 = (void *)0x0;
  local_218c = 0;
  local_218b = 0;
  local_218a = 0;
  local_2189 = 0;
  local_2188 = 0;
  local_2187 = 0;
  local_2186 = 0;
  local_2185 = 0;
  local_2184 = 0;
  local_2180 = 0;
  local_2164 = (void *)0x0;
  local_2160 = 0;
  local_215c = 0;
  local_2158 = (void *)0x0;
  local_2154 = 0;
  local_2150 = 0;
  local_214c = (void *)0x0;
  local_2148 = 0;
  local_2144 = 0;
  local_2174 = (void *)0x0;
  uStack_98 = 0;
  uStack_7c = 0;
  uStack_9c = 0;
  local_94 = 0;
  local_80 = 0;
  local_78 = 0x47c35000;
  local_74 = 0x45408000;
  local_70 = 0x45408000;
  local_6c = 0x45408000;
  local_68 = 0x45408000;
  local_90 = 0;
  uStack_8c = 0;
  local_88 = 0;
  uStack_84 = 0;
  local_216c = local_2170;
  FUN_000d2750(auStack_21c0,param_1);
  pvVar1 = pvStack_b0;
  if (pvStack_b0 != (void *)0x0) {
    pvVar2 = *(void **)((int)pvStack_b0 + 4);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)((int)pvVar2 + 4);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      pvVar3 = *(void **)((int)pvVar2 + 8);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      operator_delete(pvVar2,0x10);
    }
    pvVar2 = *(void **)((int)pvVar1 + 8);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)((int)pvVar2 + 4);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      pvVar3 = *(void **)((int)pvVar2 + 8);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          pvVar5 = *(void **)((int)pvVar4 + 4);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          pvVar5 = *(void **)((int)pvVar4 + 8);
          if (pvVar5 != (void *)0x0) {
            pvVar6 = *(void **)((int)pvVar5 + 4);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            pvVar6 = *(void **)((int)pvVar5 + 8);
            if (pvVar6 != (void *)0x0) {
              if (*(int *)((int)pvVar6 + 4) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              if (*(int *)((int)pvVar6 + 8) != 0) {
                FUN_000cd89c(&pvStack_b0);
              }
              operator_delete(pvVar6,0x10);
            }
            operator_delete(pvVar5,0x10);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      operator_delete(pvVar2,0x10);
    }
    operator_delete(pvVar1,0x10);
  }
  pvStack_b0 = (void *)0x0;
  local_a8 = pvStack_ac;
  if (pvStack_ac != (void *)0x0) {
    operator_delete(pvStack_ac);
  }
  if (pvStack_bc != (void *)0x0) {
    operator_delete(pvStack_bc);
  }
  if (local_214c != (void *)0x0) {
    operator_delete(local_214c);
  }
  if (local_2158 != (void *)0x0) {
    operator_delete(local_2158);
  }
  if (local_2164 != (void *)0x0) {
    operator_delete(local_2164);
  }
  if (local_2174 != (void *)0x0) {
    pvVar1 = local_2174;
    do {
      FUN_000cce2c(auStack_217c,*(undefined4 *)((int)pvVar1 + 0xc));
      pvVar2 = *(void **)((int)pvVar1 + 8);
      operator_delete(pvVar1);
      pvVar1 = pvVar2;
    } while (pvVar2 != (void *)0x0);
  }
  return;
}

