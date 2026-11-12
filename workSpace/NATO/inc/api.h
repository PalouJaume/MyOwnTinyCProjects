#ifndef M_API_H
#define M_API_H

// In this module I use the following patterns:
// - Include Guard
// - Stateless Software-Module
// - Eternal Memory
// - Special Return Values
// - Return Relevant Errors
// - Function Split 
// - Calle Allocates
// - Dedicated Ownership

char *toEnglish(const char *);
char *toNATO(const char *);

#endif /* M_API_H */