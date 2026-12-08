Get the value from an environment variable:

```
# if you're sure the variable exists
opa.runtime().env.VAR_NAME

# if unsure, use this to avoid `undefined`
object.get(opa.runtime().env, "VAR_NAME", "default value")
```
