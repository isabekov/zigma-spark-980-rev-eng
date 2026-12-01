// rea decompile_all
// name: FUN_000cd89c
// address: 0xcd89c
// body: available
// range: 0xcd89c-0xcdc3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cd89c(undefined4 param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  pvVar1 = *(void **)((int)param_2 + 4);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((int)pvVar1 + 4);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)((int)pvVar2 + 4);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c();
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      pvVar3 = *(void **)((int)pvVar2 + 8);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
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
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      pvVar3 = *(void **)((int)pvVar2 + 8);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      operator_delete(pvVar2,0x10);
    }
    operator_delete(pvVar1,0x10);
  }
  pvVar1 = *(void **)((int)param_2 + 8);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = *(void **)((int)pvVar1 + 4);
    if (pvVar2 != (void *)0x0) {
      pvVar3 = *(void **)((int)pvVar2 + 4);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      pvVar3 = *(void **)((int)pvVar2 + 8);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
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
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      pvVar3 = *(void **)((int)pvVar2 + 8);
      if (pvVar3 != (void *)0x0) {
        pvVar4 = *(void **)((int)pvVar3 + 4);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        pvVar4 = *(void **)((int)pvVar3 + 8);
        if (pvVar4 != (void *)0x0) {
          if (*(int *)((int)pvVar4 + 4) != 0) {
            FUN_000cd89c(param_1);
          }
          if (*(int *)((int)pvVar4 + 8) != 0) {
            FUN_000cd89c(param_1);
          }
          operator_delete(pvVar4,0x10);
        }
        operator_delete(pvVar3,0x10);
      }
      operator_delete(pvVar2,0x10);
    }
    operator_delete(pvVar1,0x10);
  }
  operator_delete(param_2,0x10);
  return;
}

