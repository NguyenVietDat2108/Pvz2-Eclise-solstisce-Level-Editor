package kotlin.coroutines.jvm.internal;
// SourceFile: DebugMetadata.kt from classes2.dex
public final class DebugMetadataKt {
    private static final int COROUTINES_DEBUG_METADATA_VERSION;

    private static final checkDebugMetadataVersion(int, int):void {
        // registers=4, insnsUnits=45, instructions=20, tries=0
        // const-string: "Debug metadata version mismatch. Expected: "
        // const-string: ", got "
        // const-string: ". Please update the Kotlin standard library."
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Object.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private static final getDebugMetadataAnnotation(kotlin.coroutines.jvm.internal.BaseContinuationImpl):kotlin.coroutines.jvm.internal.DebugMetadata {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // type-ref: kotlin.coroutines.jvm.internal.DebugMetadata
        // type-ref: kotlin.coroutines.jvm.internal.DebugMetadata
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getAnnotation(java.lang.Class):java.lang.annotation.Annotation
    }
    private static final getLabel(kotlin.coroutines.jvm.internal.BaseContinuationImpl):int {
        // registers=3, insnsUnits=42, instructions=24, tries=1
        // const-string: "label"
        // const-string: "field"
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullExpressionValue(java.lang.Object, java.lang.String):void
        // invoke: java.lang.reflect.Field.setAccessible(boolean):void
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public static final getSpilledVariableFieldMapping(kotlin.coroutines.jvm.internal.BaseContinuationImpl):java.lang.String[] {
        // registers=8, insnsUnits=80, instructions=41, tries=0
        // const-string: "$this$getSpilledVariableFieldMapping"
        // const-string: "null cannot be cast to non-null type kotlin.Array<T>"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.Collection
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.getDebugMetadataAnnotation(kotlin.coroutines.jvm.internal.BaseContinuationImpl):kotlin.coroutines.jvm.internal.DebugMetadata
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.v():int
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.checkDebugMetadataVersion(int, int):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.getLabel(kotlin.coroutines.jvm.internal.BaseContinuationImpl):int
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.i():int[]
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.s():java.lang.String[]
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.n():java.lang.String[]
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public static final getStackTraceElement(kotlin.coroutines.jvm.internal.BaseContinuationImpl):java.lang.StackTraceElement {
        // registers=5, insnsUnits=86, instructions=43, tries=0
        // const-string: "$this$getStackTraceElementImpl"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StackTraceElement
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->INSTANCE:kotlin.coroutines.jvm.internal.ModuleNameRetriever
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.getDebugMetadataAnnotation(kotlin.coroutines.jvm.internal.BaseContinuationImpl):kotlin.coroutines.jvm.internal.DebugMetadata
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.v():int
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.checkDebugMetadataVersion(int, int):void
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadataKt.getLabel(kotlin.coroutines.jvm.internal.BaseContinuationImpl):int
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.l():int[]
        // invoke: kotlin.coroutines.jvm.internal.ModuleNameRetriever.getModuleName(kotlin.coroutines.jvm.internal.BaseContinuationImpl):java.lang.String
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.c():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.c():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.m():java.lang.String
        // invoke: kotlin.coroutines.jvm.internal.DebugMetadata.f():java.lang.String
        // invoke: java.lang.StackTraceElement.<init>(java.lang.String, java.lang.String, java.lang.String, int):void
    }
}
