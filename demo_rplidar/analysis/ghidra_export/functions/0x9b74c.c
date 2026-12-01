
void FUN_0009b74c(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  ostream *poVar4;
  size_t sVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  int *piVar9;
  undefined1 local_85;
  int local_84;
  undefined4 auStack_80 [2];
  undefined4 auStack_78 [2];
  undefined1 *local_70;
  int local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  int local_54;
  undefined1 local_50 [16];
  int *local_40;
  uint local_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    local_85 = (char)param_2;
    (**(code **)(param_1 + 0x34))(param_1 + 0x28,&local_85);
  }
  if (param_2 == 0) {
    pcVar8 = (char *)((char *)&DAT_003d069c);
  }
  else {
    pcVar8 = (char *)("on");
  }
  printf("set_laser %s\n",pcVar8);
  ceres_24f8a8((undefined4 *)(auStack_80),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0xf2));
  poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_80)));
  std____ostream_insert_char_std__char_traits_char(poVar4,"set_laser ",10);
  sVar5 = strlen(pcVar8);
  std____ostream_insert_char_std__char_traits_char(poVar4,pcVar8,sVar5);
  ceres_24ff84((undefined4 *)(auStack_80));
  *(char *)(param_1 + 0x40) = (char)param_2;
  if (*(char *)(param_1 + 0xc) != '\0') goto LAB_0009b7e2;
  uVar7 = (uint)DAT_0048f638;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048f638 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048f638), iVar3 != 0)) {
    DAT_0048f648 = (int *)(&DAT_0048f650);
    (*(int *)&DAT_0048f650) = CONCAT31((*(undefined3 *)&DAT_0048f650)._1_3_,(char)(uVar7 & 1));
    DAT_0048f64c = uVar7 & 1;
    __cxa_guard_release(&DAT_0048f638);
    __aeabi_atexit(&DAT_0048f648,std____cxx11__string___string,&DAT_004687e8);
  }
  uVar7 = (uint)DAT_0048f640;
  DataMemoryBarrier(0x1b);
  if (((DAT_0048f640 & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048f640), iVar3 != 0)) {
    DAT_0048f678 = (int *)(&DAT_0048f680);
    (*(int *)&DAT_0048f680) = CONCAT31((*(undefined3 *)&DAT_0048f680)._1_3_,(char)(uVar7 & 1));
    DAT_0048f67c = uVar7 & 1;
    __cxa_guard_release(&DAT_0048f640);
    __aeabi_atexit(&DAT_0048f678,std____cxx11__string___string,&DAT_004687e8);
  }
  DataMemoryBarrier(0x1b);
  bVar1 = DAT_0048f63c & 1;
  if (((DAT_0048f63c & 1) == 0) && (iVar3 = __cxa_guard_acquire(&DAT_0048f63c), iVar3 != 0)) {
    DAT_0048f668 = 0x3433;
    DAT_0048f660 = (char *)((char *)&DAT_0048f668);
    DAT_0048f664 = (char *)((char *)0x2);
    DAT_0048f66a = bVar1;
    __cxa_guard_release(&DAT_0048f63c);
    __aeabi_atexit(&DAT_0048f660,std____cxx11__string___string,&DAT_004687e8);
  }
  if (DAT_0048f645 == '\0') {
    DAT_0048f645 = '\x01';
    pcVar8 = (char *)(getenv("GPIO_HOSLAM_RADAR_POWER"));
    if (pcVar8 != (char *)0x0) {
      strlen(pcVar8);
      std____cxx11__string___M_replace(0x48f660,0,DAT_0048f664,(uint)pcVar8);
    }
    ceres_24f8a8((undefined4 *)(auStack_78),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc"),(undefined4)(0xff));
    poVar4 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_78)));
    std____ostream_insert_char_std__char_traits_char(poVar4,"GPIO_HOSLAM_RADAR_POWER=",0x18);
    std____ostream_insert_char_std__char_traits_char(poVar4,DAT_0048f660,(int)DAT_0048f664);
    ceres_24ff84((undefined4 *)(auStack_78));
    local_6c = 0;
    local_68[0] = 0;
    local_70 = (undefined1 *)(local_68);
    std____cxx11__string__reserve((uint)&local_70);
    if (0x7fffffffU - local_6c < 0x14) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    std____cxx11__string___M_append((char *)&local_70,0x3d3ab4);
    std____cxx11__string___M_append((char *)&local_70,(uint)DAT_0048f660);
    if (0x7fffffffU - local_6c < 10) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    puVar6 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_70,0x3d3acc));
    piVar9 = (int *)(puVar6 + 2);
    local_40 = (int *)((int *)*puVar6);
    if (local_40 == piVar9) {
      local_38 = *piVar9;
      uStack_34 = puVar6[3];
      uStack_30 = puVar6[4];
      uStack_2c = puVar6[5];
      local_40 = (int *)(&local_38);
    }
    else {
      local_38 = puVar6[2];
    }
    local_3c = puVar6[1];
    *puVar6 = piVar9;
    *(undefined1 *)(puVar6 + 2) = 0;
    puVar6[1] = 0;
    iVar3 = (*(int *)&DAT_0048f650);
    piVar9 = (int *)(DAT_0048f648);
    if (local_40 == &local_38) {
      std____cxx11__string___M_assign((string *)&DAT_0048f648);
    }
    else {
      DAT_0048f64c = local_3c;
      if (DAT_0048f648 != &DAT_0048f650) {
        DAT_0048f648 = (int *)(local_40);
        (*(int *)&DAT_0048f650) = local_38;
        if (piVar9 != (int *)0x0) {
          local_40 = (int *)(piVar9);
          local_38 = iVar3;
          goto LAB_0009b978;
        }
      }
      (*(int *)&DAT_0048f650) = local_38;
      DAT_0048f648 = (int *)(local_40);
      local_40 = (int *)(&local_38);
    }
LAB_0009b978:
    local_3c = 0;
    *(char *)local_40 = '\0';
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_70 != local_68) {
      operator_delete(local_70);
    }
    local_54 = 0;
    local_50[0] = 0;
    local_58 = (undefined1 *)(local_50);
    std____cxx11__string__reserve((uint)&local_58);
    if (0x7fffffffU - local_54 < 0x14) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    std____cxx11__string___M_append((char *)&local_58,0x3d3ab4);
    std____cxx11__string___M_append((char *)&local_58,(uint)DAT_0048f660);
    if (0x7fffffffU - local_54 < 6) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    puVar6 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3d3ad8));
    piVar9 = (int *)(puVar6 + 2);
    local_40 = (int *)((int *)*puVar6);
    if (local_40 == piVar9) {
      local_38 = *piVar9;
      uStack_34 = puVar6[3];
      uStack_30 = puVar6[4];
      uStack_2c = puVar6[5];
      local_40 = (int *)(&local_38);
    }
    else {
      local_38 = puVar6[2];
    }
    local_3c = puVar6[1];
    *puVar6 = piVar9;
    *(undefined1 *)(puVar6 + 2) = 0;
    puVar6[1] = 0;
    iVar3 = (*(int *)&DAT_0048f680);
    piVar9 = (int *)(DAT_0048f678);
    if (local_40 == &local_38) {
      std____cxx11__string___M_assign((string *)&DAT_0048f678);
    }
    else {
      DAT_0048f67c = local_3c;
      if (DAT_0048f678 != &DAT_0048f680) {
        DAT_0048f678 = (int *)(local_40);
        (*(int *)&DAT_0048f680) = local_38;
        if (piVar9 != (int *)0x0) {
          local_40 = (int *)(piVar9);
          local_38 = iVar3;
          goto LAB_0009ba5e;
        }
      }
      (*(int *)&DAT_0048f680) = local_38;
      DAT_0048f678 = (int *)(local_40);
      local_40 = (int *)(&local_38);
    }
LAB_0009ba5e:
    local_3c = 0;
    *(char *)local_40 = '\0';
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != local_50) {
      operator_delete(local_58);
    }
  }
  bVar2 = FUN_0004e134((undefined4 *)(&DAT_0048f678));
  if (bVar2) {
    if (param_2 != 0) goto LAB_0009ba94;
LAB_0009ba84:
    pcVar8 = (char *)("0");
  }
  else {
    local_84 = 0x16;
    local_40 = (int *)(&local_38);
    local_40 = (int *)((int *)std____cxx11__string___M_create((uint *)&local_40,(uint)&local_84));
    local_38 = local_84;
    *local_40 = 0x7379732f;
    local_40[2] = 0x672f7373;
    local_40[3] = 0x2f6f6970;
    local_40[4] = 0x6f707865;
    local_40[1] = 0x616c632f;
    *(undefined2 *)(local_40 + 5) = 0x7472;
    local_3c = local_84;
    *(char *)((int)local_40 + local_84) = '\0';
    FUN_0004bfec((undefined4 *)(&local_40),(char *)(DAT_0048f660),(int)(2));
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    FUN_0004bfec((undefined4 *)(&DAT_0048f648),(char *)("out"),(int)(3));
    if (param_2 == 0) goto LAB_0009ba84;
LAB_0009ba94:
    pcVar8 = (char *)("1");
  }
  FUN_0004bfec((undefined4 *)(&DAT_0048f678),(char *)(pcVar8),(int)(1));
LAB_0009b7e2:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}

