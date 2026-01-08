#if !defined(SECRET_H)
#define SECRET_H

struct secret;

void init(struct secret **secret, const char *name, int age);
void add(struct secret *secret, int val);
struct secret *increase(struct secret *secret);
void print_secret(struct secret *secret);
void destroy_secret(struct secret *secret);

#endif
