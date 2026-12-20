package kotlin.coroutines;
// SourceFile: CoroutineContextImpl.kt from classes2.dex
public final class CombinedContext implements kotlin.coroutines.CoroutineContext, java.io.Serializable {
    private final kotlin.coroutines.CoroutineContext$Element element;
    private final kotlin.coroutines.CoroutineContext left;

    public <init>(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // const-string: "left"
        // const-string: "element"
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Object.<init>():void
    }
    private final contains(kotlin.coroutines.CoroutineContext$Element):boolean {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // invoke: kotlin.coroutines.CoroutineContext$Element.getKey():kotlin.coroutines.CoroutineContext$Key
        // invoke: kotlin.coroutines.CombinedContext.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
    }
    private final containsAll(kotlin.coroutines.CombinedContext):boolean {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // const-string: "null cannot be cast to non-null type kotlin.coroutines.CoroutineContext.Element"
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.CombinedContext.contains(kotlin.coroutines.CoroutineContext$Element):boolean
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
        // invoke: kotlin.coroutines.CombinedContext.contains(kotlin.coroutines.CoroutineContext$Element):boolean
    }
    private final size():int {
        // registers=4, insnsUnits=19, instructions=12, tries=0
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
    }
    private final writeReplace():java.lang.Object {
        // registers=7, insnsUnits=53, instructions=26, tries=0
        // const-string: "Check failed."
        // type-ref: kotlin.coroutines.CoroutineContext[]
        // type-ref: kotlin.jvm.internal.Ref$IntRef
        // type-ref: kotlin.coroutines.CombinedContext$writeReplace$1
        // type-ref: kotlin.jvm.functions.Function2
        // type-ref: kotlin.coroutines.CombinedContext$Serialized
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // field-ref: kotlin.Unit->INSTANCE:kotlin.Unit
        // field-ref: kotlin.jvm.internal.Ref$IntRef->element:int
        // invoke: kotlin.coroutines.CombinedContext.size():int
        // invoke: kotlin.jvm.internal.Ref$IntRef.<init>():void
        // invoke: kotlin.coroutines.CombinedContext$writeReplace$1.<init>(kotlin.coroutines.CoroutineContext[], kotlin.jvm.internal.Ref$IntRef):void
        // invoke: kotlin.coroutines.CombinedContext.fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object
        // invoke: kotlin.coroutines.CombinedContext$Serialized.<init>(kotlin.coroutines.CoroutineContext[]):void
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public equals(java.lang.Object):boolean {
        // registers=4, insnsUnits=32, instructions=19, tries=0
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // invoke: kotlin.coroutines.CombinedContext.size():int
        // invoke: kotlin.coroutines.CombinedContext.size():int
        // invoke: kotlin.coroutines.CombinedContext.containsAll(kotlin.coroutines.CombinedContext):boolean
    }
    public fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // const-string: "operation"
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext.fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element {
        // registers=4, insnsUnits=31, instructions=17, tries=0
        // const-string: "key"
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CombinedContext
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CoroutineContext.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
    }
    public hashCode():int {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // invoke: java.lang.Object.hashCode():int
        // invoke: java.lang.Object.hashCode():int
    }
    public minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext {
        // registers=4, insnsUnits=50, instructions=27, tries=0
        // const-string: "key"
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CoroutineContext
        // type-ref: kotlin.coroutines.CombinedContext
        // type-ref: kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->left:kotlin.coroutines.CoroutineContext
        // field-ref: kotlin.coroutines.EmptyCoroutineContext->INSTANCE:kotlin.coroutines.EmptyCoroutineContext
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // field-ref: kotlin.coroutines.CombinedContext->element:kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$Element.get(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext$Element
        // invoke: kotlin.coroutines.CoroutineContext.minusKey(kotlin.coroutines.CoroutineContext$Key):kotlin.coroutines.CoroutineContext
        // invoke: kotlin.coroutines.CombinedContext.<init>(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext$Element):void
    }
    public plus(kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "context"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.CoroutineContext$DefaultImpls.plus(kotlin.coroutines.CoroutineContext, kotlin.coroutines.CoroutineContext):kotlin.coroutines.CoroutineContext
    }
    public toString():java.lang.String {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "["
        // const-string: ""
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // type-ref: kotlin.jvm.functions.Function2
        // type-ref: java.lang.String
        // field-ref: kotlin.coroutines.CombinedContext$toString$1->INSTANCE:kotlin.coroutines.CombinedContext$toString$1
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: kotlin.coroutines.CombinedContext.fold(java.lang.Object, kotlin.jvm.functions.Function2):java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
