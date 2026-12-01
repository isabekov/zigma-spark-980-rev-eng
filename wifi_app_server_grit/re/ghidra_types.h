typedef int cJSON_bool;
typedef struct cJSON {
    struct cJSON *next;
    struct cJSON *prev;
    struct cJSON *child;
    int type;
    char *valuestring;
    int valueint;
    double valuedouble;
    char *string;
} cJSON;
typedef struct cJSON_Hooks {
    void *(*malloc_fn)(unsigned int sz);
    void (*free_fn)(void *ptr);
} cJSON_Hooks;
typedef struct MD5_CTX {
    unsigned int state[4];
    unsigned int count[2];
    unsigned char buffer[64];
} MD5_CTX;
typedef struct sys_queue_t {
    int head;
    int tail;
    int count;
    int capacity;
    void **items;
} sys_queue_t;
typedef struct sys_timer_t {
    int running;
    int interval_ms;
    void (*callback)(void);
    void *timerid;
} sys_timer_t;
