
undefined4 sys_clear_navigation_recieved(void)

{
  undefined2 *__ptr;
  char *__s;
  undefined4 *__ptr_00;
  
  __ptr = malloc(6);
  if (__ptr == (undefined2 *)0x0) {
    __s = "malloc error clear navi";
  }
  else {
    *__ptr = 0;
    __ptr[1] = 3;
    __ptr[2] = 0;
    __ptr_00 = malloc(6);
    if (__ptr_00 != (undefined4 *)0x0) {
      *__ptr_00 = 0;
      *(undefined2 *)(__ptr_00 + 1) = 0;
      path_short_conversion_big(__ptr,__ptr_00,0);
      send_conversion_protocol(__ptr_00,6,2);
      free(__ptr_00);
      free(__ptr);
      return 0;
    }
    free(__ptr);
    __s = "send_big_path: malloc ERROR!";
  }
  puts(__s);
  return 0xffffffff;
}

