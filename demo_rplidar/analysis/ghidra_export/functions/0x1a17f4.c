
void FUN_001a17f4(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  
  __ptr = (void *)((void *)*param_1);
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)(*(void **)((int)__ptr + 8));
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    if (pvVar2 != (void *)0x0) {
      pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
      if (pvVar3 != (void *)0x0) {
        if (*(int *)((int)pvVar3 + 8) != 0) {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 0xc)));
          if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 8));
            *(undefined4 *)((int)pvVar3 + 8) = 0;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
        }
        iVar4 = *(int *)((int)pvVar3 + 0xc);
        if (iVar4 == 0) {
LAB_001a189c:
          free(pvVar3);
          *(undefined4 *)((int)pvVar2 + 8) = 0;
        }
        else {
          if (*(int *)(iVar4 + 8) != 0) {
            FUN_001a17f4((int *)((int *)(*(int *)(iVar4 + 8) + 8)));
            FUN_001a17f4((int *)((int *)(*(int *)(iVar4 + 8) + 0xc)));
            if (*(void **)(iVar4 + 8) != (void *)0x0) {
              free(*(void **)(iVar4 + 8));
              *(undefined4 *)(iVar4 + 8) = 0;
            }
            iVar4 = *(int *)((int)pvVar3 + 0xc);
          }
          FUN_001a17f4((int *)((int *)(iVar4 + 0xc)));
          if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0xc));
            *(undefined4 *)((int)pvVar3 + 0xc) = 0;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
          if (pvVar3 != (void *)0x0) goto LAB_001a189c;
        }
        pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
      }
      pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
      if (pvVar3 == (void *)0x0) {
LAB_001a1964:
        free(pvVar2);
        *(undefined4 *)((int)pvVar1 + 8) = 0;
      }
      else {
        pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 8) != 0) {
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 8)));
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 0xc)));
            if (*(void **)((int)pvVar5 + 8) != (void *)0x0) {
              free(*(void **)((int)pvVar5 + 8));
              *(undefined4 *)((int)pvVar5 + 8) = 0;
            }
            pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
          }
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
LAB_001a1916:
            free(pvVar5);
            *(undefined4 *)((int)pvVar3 + 8) = 0;
          }
          else {
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 8)));
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 0xc)));
            if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
              free(*(void **)((int)pvVar5 + 0xc));
              *(undefined4 *)((int)pvVar5 + 0xc) = 0;
            }
            pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
            if (pvVar5 != (void *)0x0) goto LAB_001a1916;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
        }
        if (*(int *)((int)pvVar3 + 0xc) == 0) {
LAB_001a1956:
          free(pvVar3);
          *(undefined4 *)((int)pvVar2 + 0xc) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0xc));
            *(undefined4 *)((int)pvVar3 + 0xc) = 0;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
          if (pvVar3 != (void *)0x0) goto LAB_001a1956;
        }
        pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
        if (pvVar2 != (void *)0x0) goto LAB_001a1964;
      }
      pvVar1 = (void *)(*(void **)((int)__ptr + 8));
    }
    pvVar2 = (void *)(*(void **)((int)pvVar1 + 0xc));
    if (pvVar2 == (void *)0x0) {
LAB_001a1ab2:
      free(pvVar1);
      *(undefined4 *)((int)__ptr + 8) = 0;
    }
    else {
      pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
      if (pvVar3 != (void *)0x0) {
        if (*(int *)((int)pvVar3 + 8) != 0) {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 0xc)));
          if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 8));
            *(undefined4 *)((int)pvVar3 + 8) = 0;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
        }
        if (*(int *)((int)pvVar3 + 0xc) == 0) {
LAB_001a19dc:
          free(pvVar3);
          *(undefined4 *)((int)pvVar2 + 8) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0xc));
            *(undefined4 *)((int)pvVar3 + 0xc) = 0;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
          if (pvVar3 != (void *)0x0) goto LAB_001a19dc;
        }
        pvVar2 = (void *)(*(void **)((int)pvVar1 + 0xc));
      }
      pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
      if (pvVar3 == (void *)0x0) {
LAB_001a1aa4:
        free(pvVar2);
        *(undefined4 *)((int)pvVar1 + 0xc) = 0;
      }
      else {
        pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
        if (pvVar5 != (void *)0x0) {
          if (*(int *)((int)pvVar5 + 8) != 0) {
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 8)));
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 0xc)));
            if (*(void **)((int)pvVar5 + 8) != (void *)0x0) {
              free(*(void **)((int)pvVar5 + 8));
              *(undefined4 *)((int)pvVar5 + 8) = 0;
            }
            pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
          }
          if (*(int *)((int)pvVar5 + 0xc) == 0) {
LAB_001a1a56:
            free(pvVar5);
            *(undefined4 *)((int)pvVar3 + 8) = 0;
          }
          else {
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 8)));
            FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 0xc)));
            if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
              free(*(void **)((int)pvVar5 + 0xc));
              *(undefined4 *)((int)pvVar5 + 0xc) = 0;
            }
            pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
            if (pvVar5 != (void *)0x0) goto LAB_001a1a56;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
        }
        if (*(int *)((int)pvVar3 + 0xc) == 0) {
LAB_001a1a96:
          free(pvVar3);
          *(undefined4 *)((int)pvVar2 + 0xc) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar3 + 0xc));
            *(undefined4 *)((int)pvVar3 + 0xc) = 0;
          }
          pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
          if (pvVar3 != (void *)0x0) goto LAB_001a1a96;
        }
        pvVar2 = (void *)(*(void **)((int)pvVar1 + 0xc));
        if (pvVar2 != (void *)0x0) goto LAB_001a1aa4;
      }
      pvVar1 = (void *)(*(void **)((int)__ptr + 8));
      if (pvVar1 != (void *)0x0) goto LAB_001a1ab2;
    }
    __ptr = (void *)((void *)*param_1);
  }
  pvVar1 = (void *)(*(void **)((int)__ptr + 0xc));
  if (pvVar1 == (void *)0x0) goto LAB_001a1dea;
  pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
  if (pvVar2 != (void *)0x0) {
    pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
    if (pvVar3 != (void *)0x0) {
      if (*(int *)((int)pvVar3 + 8) != 0) {
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 8)));
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 0xc)));
        if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
          free(*(void **)((int)pvVar3 + 8));
          *(undefined4 *)((int)pvVar3 + 8) = 0;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
      }
      if (*(int *)((int)pvVar3 + 0xc) == 0) {
LAB_001a1b32:
        free(pvVar3);
        *(undefined4 *)((int)pvVar2 + 8) = 0;
      }
      else {
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 8)));
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 0xc)));
        if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
          free(*(void **)((int)pvVar3 + 0xc));
          *(undefined4 *)((int)pvVar3 + 0xc) = 0;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
        if (pvVar3 != (void *)0x0) goto LAB_001a1b32;
      }
      pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
    }
    pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
    if (pvVar3 == (void *)0x0) {
LAB_001a1c44:
      free(pvVar2);
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    else {
      pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 8) != 0) {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 0xc)));
          if (*(void **)((int)pvVar5 + 8) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 8));
            *(undefined4 *)((int)pvVar5 + 8) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
        }
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
LAB_001a1bac:
          free(pvVar5);
          *(undefined4 *)((int)pvVar3 + 8) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 0xc));
            *(undefined4 *)((int)pvVar5 + 0xc) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
          if (pvVar5 != (void *)0x0) goto LAB_001a1bac;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
      }
      pvVar5 = (void *)(*(void **)((int)pvVar3 + 0xc));
      if (pvVar5 == (void *)0x0) {
LAB_001a1c36:
        free(pvVar3);
        *(undefined4 *)((int)pvVar2 + 0xc) = 0;
      }
      else {
        if (*(int *)((int)pvVar5 + 8) != 0) {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 0xc)));
          if (*(void **)((int)pvVar5 + 8) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 8));
            *(undefined4 *)((int)pvVar5 + 8) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 0xc));
        }
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
LAB_001a1c20:
          free(pvVar5);
          *(undefined4 *)((int)pvVar3 + 0xc) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 0xc));
            *(undefined4 *)((int)pvVar5 + 0xc) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 0xc));
          if (pvVar5 != (void *)0x0) goto LAB_001a1c20;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
        if (pvVar3 != (void *)0x0) goto LAB_001a1c36;
      }
      pvVar2 = (void *)(*(void **)((int)pvVar1 + 8));
      if (pvVar2 != (void *)0x0) goto LAB_001a1c44;
    }
    pvVar1 = (void *)(*(void **)((int)__ptr + 0xc));
  }
  pvVar2 = (void *)(*(void **)((int)pvVar1 + 0xc));
  if (pvVar2 == (void *)0x0) {
LAB_001a1ddc:
    free(pvVar1);
    *(undefined4 *)((int)__ptr + 0xc) = 0;
  }
  else {
    pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
    if (pvVar3 != (void *)0x0) {
      pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
      if (pvVar5 != (void *)0x0) {
        if (*(int *)((int)pvVar5 + 8) != 0) {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 0xc)));
          if (*(void **)((int)pvVar5 + 8) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 8));
            *(undefined4 *)((int)pvVar5 + 8) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
        }
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
LAB_001a1cc6:
          free(pvVar5);
          *(undefined4 *)((int)pvVar3 + 8) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 0xc));
            *(undefined4 *)((int)pvVar5 + 0xc) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 8));
          if (pvVar5 != (void *)0x0) goto LAB_001a1cc6;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
      }
      if (*(int *)((int)pvVar3 + 0xc) == 0) {
LAB_001a1d06:
        free(pvVar3);
        *(undefined4 *)((int)pvVar2 + 8) = 0;
      }
      else {
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 8)));
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 0xc) + 0xc)));
        if (*(void **)((int)pvVar3 + 0xc) != (void *)0x0) {
          free(*(void **)((int)pvVar3 + 0xc));
          *(undefined4 *)((int)pvVar3 + 0xc) = 0;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 8));
        if (pvVar3 != (void *)0x0) goto LAB_001a1d06;
      }
      pvVar2 = (void *)(*(void **)((int)pvVar1 + 0xc));
    }
    pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
    if (pvVar3 == (void *)0x0) {
LAB_001a1dce:
      free(pvVar2);
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    else {
      if (*(int *)((int)pvVar3 + 8) != 0) {
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 8)));
        FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar3 + 8) + 0xc)));
        if (*(void **)((int)pvVar3 + 8) != (void *)0x0) {
          free(*(void **)((int)pvVar3 + 8));
          *(undefined4 *)((int)pvVar3 + 8) = 0;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
      }
      pvVar5 = (void *)(*(void **)((int)pvVar3 + 0xc));
      if (pvVar5 == (void *)0x0) {
LAB_001a1dc0:
        free(pvVar3);
        *(undefined4 *)((int)pvVar2 + 0xc) = 0;
      }
      else {
        if (*(int *)((int)pvVar5 + 8) != 0) {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 8) + 0xc)));
          if (*(void **)((int)pvVar5 + 8) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 8));
            *(undefined4 *)((int)pvVar5 + 8) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 0xc));
        }
        if (*(int *)((int)pvVar5 + 0xc) == 0) {
LAB_001a1daa:
          free(pvVar5);
          *(undefined4 *)((int)pvVar3 + 0xc) = 0;
        }
        else {
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 8)));
          FUN_001a17f4((int *)((int *)(*(int *)((int)pvVar5 + 0xc) + 0xc)));
          if (*(void **)((int)pvVar5 + 0xc) != (void *)0x0) {
            free(*(void **)((int)pvVar5 + 0xc));
            *(undefined4 *)((int)pvVar5 + 0xc) = 0;
          }
          pvVar5 = (void *)(*(void **)((int)pvVar3 + 0xc));
          if (pvVar5 != (void *)0x0) goto LAB_001a1daa;
        }
        pvVar3 = (void *)(*(void **)((int)pvVar2 + 0xc));
        if (pvVar3 != (void *)0x0) goto LAB_001a1dc0;
      }
      pvVar2 = (void *)(*(void **)((int)pvVar1 + 0xc));
      if (pvVar2 != (void *)0x0) goto LAB_001a1dce;
    }
    pvVar1 = (void *)(*(void **)((int)__ptr + 0xc));
    if (pvVar1 != (void *)0x0) goto LAB_001a1ddc;
  }
  __ptr = (void *)((void *)*param_1);
  if (__ptr == (void *)0x0) {
    return;
  }
LAB_001a1dea:
  free(__ptr);
  *param_1 = 0;
  return;
}

