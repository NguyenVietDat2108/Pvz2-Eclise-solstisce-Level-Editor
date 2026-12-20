package androidx.core.graphics;
// SourceFile: Matrix.kt from classes.dex
public final class MatrixKt {
    public static final rotationMatrix(float, float, float):android.graphics.Matrix {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.graphics.Matrix
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.setRotate(float, float, float):void
    }
    public static rotationMatrix$default(float, float, float, int, java.lang.Object):android.graphics.Matrix {
        // registers=6, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.core.graphics.MatrixKt.rotationMatrix(float, float, float):android.graphics.Matrix
    }
    public static final scaleMatrix(float, float):android.graphics.Matrix {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.graphics.Matrix
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.setScale(float, float):void
    }
    public static scaleMatrix$default(float, float, int, java.lang.Object):android.graphics.Matrix {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // invoke: androidx.core.graphics.MatrixKt.scaleMatrix(float, float):android.graphics.Matrix
    }
    public static final times(android.graphics.Matrix, android.graphics.Matrix):android.graphics.Matrix {
        // registers=3, insnsUnits=19, instructions=8, tries=0
        // const-string: "$this$times"
        // const-string: "m"
        // type-ref: android.graphics.Matrix
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Matrix.<init>(android.graphics.Matrix):void
        // invoke: android.graphics.Matrix.preConcat(android.graphics.Matrix):boolean
    }
    public static final translationMatrix(float, float):android.graphics.Matrix {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: android.graphics.Matrix
        // invoke: android.graphics.Matrix.<init>():void
        // invoke: android.graphics.Matrix.setTranslate(float, float):void
    }
    public static translationMatrix$default(float, float, int, java.lang.Object):android.graphics.Matrix {
        // registers=5, insnsUnits=16, instructions=10, tries=0
        // invoke: androidx.core.graphics.MatrixKt.translationMatrix(float, float):android.graphics.Matrix
    }
    public static final values(android.graphics.Matrix):float[] {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$values"
        // type-ref: float[]
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.graphics.Matrix.getValues(float[]):void
    }
}
