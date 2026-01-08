## Encapsulation

This example illustrates one approach to implement information hiding /
encapsulation in C. Notice C has limited support for encapsulation.  The tool
that C provides for encapsulation is the **incomplete type**.  An incomplete
type describes an entity, but has no information needed to determine the
entity's size.  For example:

`struct my_type;`

indicates to the compiler that `my_type` is a structure tag, but it provides no
information about the members. The intent is that the type will be completed
elsewhere.

Notice you cannot declare a variable of the incomplete type, but you can define
a pointer. Of course, you cannot use the -> operator as the compiler has no idea
of the structure's members.

## Example (struct secret)

Users of the secret structure will have access to secret.h and secret.o, but not
to secret-implementation.h nor secret.c. Users will not be awared of what is
actually being used to represent a secret (in the example a structure with a
character array and an integer are being used).  

Notice we could have used a typedef to shorten `struct secret` to, for example,
Secret.
