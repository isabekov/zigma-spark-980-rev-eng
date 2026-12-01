
int enum_map_lookup(int *table,int count,int *value,char **name)

{
  int iVar1;
  int iVar2;
  char *__s2;
  
  if (*value == -1) {
    __s2 = *name;
    if (__s2 != (char *)0x0) {
      for (iVar2 = 0; iVar2 < count; iVar2 = iVar2 + 1) {
        iVar1 = strcmp((char *)table[1],__s2);
        if (iVar1 == 0) {
          *value = *table;
          return 0;
        }
        table = table + 2;
      }
    }
  }
  else {
    for (iVar2 = 0; iVar2 < count; iVar2 = iVar2 + 1) {
      if (*value == table[iVar2 * 2]) {
        *name = (char *)table[iVar2 * 2 + 1];
        return 0;
      }
    }
  }
  return -1;
}

