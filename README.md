# godot-sqlite module

Takes godot-sqlite, which builds as a GDExtension, and does some kinda clumsy shim+wrapping to get it to work as an actual module for the Godot engine itself. 

With this you can build it directly into the editor or export templates. 

IN THEORY. I'm still playing around with it. 

To make it work, you first have to have a working tree of the Godot source. From there: 

```
git clone https://github.com/sjml/godot-sqlite-module ./modules/sqlite
cd modules/sqlite
git submodule update --init --depth=1
```

(Not sure if the `--depth=1` is effective there, but doesn't seem to hurt...)

Then you just build the same way you did before. 

🍻 Cheers! 
