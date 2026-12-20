package kotlin.jvm.internal;
// SourceFile: FunctionImpl.java from classes.dex
public abstract class FunctionImpl implements kotlin.Function, java.io.Serializable, kotlin.jvm.functions.Function0, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function3, kotlin.jvm.functions.Function4, kotlin.jvm.functions.Function5, kotlin.jvm.functions.Function6, kotlin.jvm.functions.Function7, kotlin.jvm.functions.Function8, kotlin.jvm.functions.Function9, kotlin.jvm.functions.Function10, kotlin.jvm.functions.Function11, kotlin.jvm.functions.Function12, kotlin.jvm.functions.Function13, kotlin.jvm.functions.Function14, kotlin.jvm.functions.Function15, kotlin.jvm.functions.Function16, kotlin.jvm.functions.Function17, kotlin.jvm.functions.Function18, kotlin.jvm.functions.Function19, kotlin.jvm.functions.Function20, kotlin.jvm.functions.Function21, kotlin.jvm.functions.Function22 {
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private checkArity(int):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // invoke: kotlin.jvm.internal.FunctionImpl.getArity():int
        // invoke: kotlin.jvm.internal.FunctionImpl.throwWrongArity(int):void
    }
    private throwWrongArity(int):void {
        // registers=5, insnsUnits=35, instructions=15, tries=0
        // const-string: "Wrong function arity, expected: "
        // const-string: ", actual: "
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.jvm.internal.FunctionImpl.getArity():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public abstract getArity():int {
    }
    public invoke():java.lang.Object {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=17, instructions=10, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=6, insnsUnits=20, instructions=12, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=7, insnsUnits=23, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=8, insnsUnits=26, instructions=16, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=9, insnsUnits=29, instructions=18, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=10, insnsUnits=32, instructions=20, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=11, insnsUnits=36, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=12, insnsUnits=40, instructions=24, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=13, insnsUnits=44, instructions=26, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=14, insnsUnits=48, instructions=28, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=15, insnsUnits=52, instructions=30, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=16, insnsUnits=56, instructions=32, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=18, insnsUnits=61, instructions=35, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=19, insnsUnits=65, instructions=37, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=20, insnsUnits=69, instructions=39, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=21, insnsUnits=73, instructions=41, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=22, insnsUnits=77, instructions=43, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=23, insnsUnits=81, instructions=45, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=24, insnsUnits=85, instructions=47, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=25, insnsUnits=89, instructions=49, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object {
        // registers=26, insnsUnits=93, instructions=51, tries=0
        // type-ref: java.lang.Object[]
        // invoke: kotlin.jvm.internal.FunctionImpl.checkArity(int):void
        // invoke: kotlin.jvm.internal.FunctionImpl.invokeVararg(java.lang.Object[]):java.lang.Object
    }
    public invokeVararg(java.lang.Object[]):java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>():void
    }
}
