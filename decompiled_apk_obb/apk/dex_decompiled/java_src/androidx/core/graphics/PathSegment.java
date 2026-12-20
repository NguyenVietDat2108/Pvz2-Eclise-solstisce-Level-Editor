package androidx.core.graphics;
// SourceFile: PathSegment.java from classes.dex
public final class PathSegment {
    private final android.graphics.PointF mEnd;
    private final float mEndFraction;
    private final android.graphics.PointF mStart;
    private final float mStartFraction;

    public <init>(android.graphics.PointF, float, android.graphics.PointF, float):void {
        // registers=6, insnsUnits=28, instructions=14, tries=0
        // const-string: "start == null"
        // const-string: "end == null"
        // type-ref: android.graphics.PointF
        // type-ref: android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mStart:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mStartFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mEnd:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mEndFraction:float
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=55, instructions=31, tries=0
        // type-ref: androidx.core.graphics.PathSegment
        // type-ref: androidx.core.graphics.PathSegment
        // field-ref: androidx.core.graphics.PathSegment->mStartFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mStartFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mEndFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mEndFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mStart:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mStart:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mEnd:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mEnd:android.graphics.PointF
        // invoke: java.lang.Float.compare(float, float):int
        // invoke: java.lang.Float.compare(float, float):int
        // invoke: android.graphics.PointF.equals(java.lang.Object):boolean
        // invoke: android.graphics.PointF.equals(java.lang.Object):boolean
    }
    public getEnd():android.graphics.PointF {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.PathSegment->mEnd:android.graphics.PointF
    }
    public getEndFraction():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.PathSegment->mEndFraction:float
    }
    public getStart():android.graphics.PointF {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.PathSegment->mStart:android.graphics.PointF
    }
    public getStartFraction():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.PathSegment->mStartFraction:float
    }
    public hashCode():int {
        // registers=6, insnsUnits=46, instructions=27, tries=0
        // field-ref: androidx.core.graphics.PathSegment->mStart:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mStartFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mEnd:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mEndFraction:float
        // invoke: android.graphics.PointF.hashCode():int
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: android.graphics.PointF.hashCode():int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=55, instructions=23, tries=0
        // const-string: "PathSegment{start="
        // const-string: ", startFraction="
        // const-string: ", end="
        // const-string: ", endFraction="
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.graphics.PathSegment->mStart:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mStartFraction:float
        // field-ref: androidx.core.graphics.PathSegment->mEnd:android.graphics.PointF
        // field-ref: androidx.core.graphics.PathSegment->mEndFraction:float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
