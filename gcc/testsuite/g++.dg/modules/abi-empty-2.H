// Shared header included in the GMF of the module and mirrored by the
// importer's forward declaration, so both sides name the same global-module
// entity and the imported definition merges with the local declaration.
struct Empty {};
struct Big { unsigned long x[3]; };
