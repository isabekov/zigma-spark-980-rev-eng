
undefined4 read_policy_file(void)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  size_t __size;
  void *__ptr;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_58 [4];
  undefined4 auStack_54 [2];
  undefined2 uStack_4c;
  char acStack_4a [9];
  undefined1 auStack_41 [45];
  
  pcVar8 = local_58;
  pcVar3 = "/tmp/clean_policy.json";
  do {
    pcVar7 = pcVar3;
    pcVar6 = pcVar8;
    uVar5 = *(undefined4 *)(pcVar7 + 4);
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    *(undefined4 *)(pcVar6 + 4) = uVar5;
    pcVar8 = pcVar6 + 8;
    pcVar3 = pcVar7 + 8;
  } while (pcVar7 + 8 != "y.json");
  uVar2 = *(undefined2 *)(pcVar7 + 0xc);
  cVar1 = pcVar7[0xe];
  pcVar8[0] = 'y';
  pcVar8[1] = '.';
  pcVar8[2] = 'j';
  pcVar8[3] = 's';
  *(undefined2 *)(pcVar6 + 0xc) = uVar2;
  pcVar6[0xe] = cVar1;
  memset(auStack_41,0,0x29);
  iVar4 = access(local_58,4);
  if (iVar4 == 0) {
    __stream = fopen(local_58,"rb");
    if (__stream == (FILE *)0x0) {
      pcVar8 = "fopen clean policy error";
    }
    else {
      fseek(__stream,0,2);
      __size = ftell(__stream);
      fseek(__stream,0,0);
      __ptr = malloc(__size);
      if (__ptr != (void *)0x0) {
        fread(__ptr,__size,1,__stream);
        pcVar8 = (char *)cJSON_Parse(__ptr);
        printf("size = %d,root = %s\n",__size,pcVar8);
        iVar4 = cJSON_HasObjectItem(pcVar8,"forbidden_zone_x");
        if (((iVar4 == 0) || (iVar4 = cJSON_HasObjectItem(pcVar8,"forbidden_zone_y"), iVar4 == 0))
           && (iVar4 = cJSON_HasObjectItem(pcVar8,"forbidden_zone_info"), iVar4 == 0)) {
          sys_log(3,"miss fobidden");
        }
        else {
          DAT_0004a244 = 1;
          sys_log(1,"set rep forbidden usleep");
          usleep(150000);
          FUN_0001ec74(pcVar8);
        }
        iVar4 = cJSON_HasObjectItem(pcVar8,"laser_wall_line_x");
        if ((iVar4 == 0) || (iVar4 = cJSON_HasObjectItem(pcVar8,"laser_wall_line_y"), iVar4 == 0)) {
          sys_log(3,"miss virtual");
        }
        else {
          DAT_0004a245 = 1;
          sys_log(1,"set rep virtual");
          FUN_0001fb84(pcVar8);
        }
        FUN_0001fd80(pcVar8);
        fclose(__stream);
        free(__ptr);
        uVar5 = cJSON_Delete(pcVar8);
        return uVar5;
      }
      pcVar8 = "malloc clean policy error";
    }
    sys_log(3,pcVar8);
  }
  else {
    sys_log(3,"file is not exist: %s",local_58);
  }
  return 0xffffffff;
}

