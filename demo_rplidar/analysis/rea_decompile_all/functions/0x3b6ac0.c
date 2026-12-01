// rea decompile_all
// name: FUN_003b6ac0
// address: 0x3b6ac0
// body: available
// range: 0x3b6ac0-0x3b6daf inclusive
// range: 0x3b6dcc-0x3b6e1d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3b6e1a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b6ac0(int *param_1,int *param_2)

{
  uchar uVar1;
  bool bVar2;
  char *__n;
  int *piVar3;
  long lVar4;
  int iVar5;
  dirent64 *pdVar6;
  code *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  dirent64 *__entry;
  char *pcVar12;
  DIR *__dirp;
  undefined4 local_98;
  dirent64 *local_84;
  char *local_80;
  undefined4 local_7c;
  int local_78;
  undefined4 uStack_74;
  char *local_70;
  char *local_6c;
  char local_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  char **local_40;
  char *local_3c;
  char *local_38 [5];
  
  uVar9 = 0;
  local_6c = (char *)0x0;
  local_98 = 0;
  local_68[0] = '\0';
  local_70 = local_68;
  FUN_003bc0ac();
  iVar10 = *param_1;
  piVar3 = __errno_location();
  __dirp = *(DIR **)(iVar10 + 0x28);
  do {
    __entry = *(dirent64 **)(iVar10 + 0x2c);
    *piVar3 = 0;
    lVar4 = sysconf(0x44);
    if (lVar4 < 0) {
      local_84 = (dirent64 *)0x0;
      pdVar6 = readdir64(__dirp);
      if (pdVar6 == (dirent64 *)0x0) {
        iVar5 = *piVar3;
        goto LAB_003b6b1a;
      }
      strcpy(__entry->d_name,pdVar6->d_name);
      local_84 = __entry;
      if (__entry == (dirent64 *)0x0) goto LAB_003b6ca6;
LAB_003b6b26:
      strlen(__entry->d_name);
      std::__cxx11::string::_M_replace((uint)&local_70,0,local_6c,(uint)__entry->d_name);
      uVar1 = __entry->d_type;
      if (uVar1 == '\0') {
LAB_003b6b5c:
        uVar9 = 0;
        local_98 = uVar9;
      }
      else if (uVar1 == '\x04') {
        uVar9 = 3;
        local_98 = 3;
      }
      else if (uVar1 == '\b') {
        uVar9 = 2;
        local_98 = 2;
      }
      else {
        if (uVar1 != '\n') goto LAB_003b6b5c;
        uVar9 = 4;
        local_98 = 0;
      }
      local_78 = DAT_00573c9c;
      uStack_74 = DAT_00573ca0;
      iVar10 = DAT_00573c9c;
    }
    else {
      iVar5 = readdir64_r(__dirp,__entry,&local_84);
LAB_003b6b1a:
      if (iVar5 == 0) {
        if (local_84 != (dirent64 *)0x0) goto LAB_003b6b26;
LAB_003b6ca6:
        FUN_003b4e8c(&local_78,iVar10 + 0x28,iVar10 + 0x2c);
        iVar10 = local_78;
      }
      else {
        iVar10 = *piVar3;
        FUN_003bc0ac();
      }
    }
    if (iVar10 != 0) {
      FUN_003ba4f8(&local_40,*param_1);
      piVar11 = (int *)param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      if (piVar11 != (int *)0x0) {
        piVar8 = piVar11 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar8);
          iVar10 = *piVar8;
          bVar2 = (bool)hasExclusiveAccess(piVar8);
        } while (!bVar2);
        *piVar8 = iVar10 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar10 == 1) {
          (**(code **)(*piVar11 + 8))(piVar11);
          DataMemoryBarrier(0x1b);
          piVar8 = piVar11 + 2;
          do {
            ExclusiveAccess(piVar8);
            iVar10 = *piVar8;
            bVar2 = (bool)hasExclusiveAccess(piVar8);
          } while (!bVar2);
          *piVar8 = iVar10 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar10 == 1) {
            pcVar7 = *(code **)(*piVar11 + 0xc);
            if (pcVar7 == (code *)&LAB_003b9594_1) {
              (**(code **)(*piVar11 + 4))(piVar11);
            }
            else {
              (*pcVar7)(piVar11);
            }
          }
        }
      }
      if (param_2 == (int *)0x0) {
        uVar9 = __cxa_allocate_exception(0x30);
        FUN_0001bff0(local_58,"boost::filesystem::directory_iterator::operator++");
        pcVar12 = (char *)*piVar3;
        local_7c = FUN_003bc0ac();
        local_80 = pcVar12;
        FUN_003b9be4(uVar9,local_58,&local_40,pcVar12,local_7c);
        if (local_58[0] != auStack_50) {
          operator_delete(local_58[0]);
        }
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar9,&DAT_00466f34,FUN_003b97bc + 1);
      }
      iVar5 = *piVar3;
      iVar10 = FUN_003bc0ac();
      *param_2 = iVar5;
      param_2[1] = iVar10;
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      goto LAB_003b6bd0;
    }
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
      iVar10 = FUN_003bc0ac();
      param_2[1] = iVar10;
    }
    __n = local_6c;
    pcVar12 = local_70;
    iVar10 = *param_1;
    __dirp = *(DIR **)(iVar10 + 0x28);
    if (__dirp == (DIR *)0x0) {
      piVar3 = (int *)param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      if (piVar3 != (int *)0x0) {
        piVar11 = piVar3 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar10 = *piVar11;
          bVar2 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar2);
        *piVar11 = iVar10 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar10 == 1) {
          (**(code **)(*piVar3 + 8))(piVar3);
          DataMemoryBarrier(0x1b);
          piVar11 = piVar3 + 2;
          do {
            ExclusiveAccess(piVar11);
            iVar10 = *piVar11;
            bVar2 = (bool)hasExclusiveAccess(piVar11);
          } while (!bVar2);
          *piVar11 = iVar10 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar10 == 1) {
            pcVar7 = *(code **)(*piVar3 + 0xc);
            if (pcVar7 == (code *)&LAB_003b9594_1) {
              (**(code **)(*piVar3 + 4))(piVar3);
            }
            else {
              (*pcVar7)(piVar3);
            }
          }
        }
      }
      goto LAB_003b6bd0;
    }
    if (*local_70 != '.') {
      local_40 = local_38;
      local_80 = local_6c;
      if ((char *)0xf < local_6c) goto LAB_003b6c3e;
      if (local_6c != (char *)0x1) goto LAB_003b6d5a;
      local_38[0] = (char *)CONCAT31(local_38[0]._1_3_,*local_70);
      goto LAB_003b6c5a;
    }
  } while ((local_6c == (char *)0x1) || (local_6c == (char *)0x2 && local_70[1] == '.'));
  if (local_6c < &DAT_00000010) {
LAB_003b6d5a:
    local_80 = local_6c;
    local_40 = local_38;
    if (local_6c == (char *)0x0) goto LAB_003b6c5a;
  }
  else {
LAB_003b6c3e:
    local_40 = local_38;
    local_80 = local_6c;
    local_40 = (char **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_80);
    local_38[0] = local_80;
  }
  memcpy(local_40,pcVar12,(size_t)__n);
LAB_003b6c5a:
  local_3c = local_80;
  *(char *)((int)local_40 + (int)local_80) = '\0';
  FUN_003ba4c4(iVar10);
  FUN_003ba174(iVar10,&local_40);
  *(undefined4 *)(iVar10 + 0x20) = uVar9;
  *(undefined4 *)(iVar10 + 0x1c) = 0xffff;
  *(undefined4 *)(iVar10 + 0x18) = local_98;
  *(undefined4 *)(iVar10 + 0x24) = 0xffff;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
LAB_003b6bd0:
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  return;
}

