package androidx.vectordrawable.graphics.drawable;
// SourceFile: AnimationUtilsCompat.java from classes.dex
public class AnimationUtilsCompat {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static createInterpolatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):android.view.animation.Interpolator {
        // registers=6, insnsUnits=203, instructions=103, tries=0
        // const-string: "linearInterpolator"
        // const-string: "accelerateInterpolator"
        // const-string: "decelerateInterpolator"
        // const-string: "accelerateDecelerateInterpolator"
        // const-string: "cycleInterpolator"
        // const-string: "anticipateInterpolator"
        // const-string: "overshootInterpolator"
        // const-string: "anticipateOvershootInterpolator"
        // const-string: "bounceInterpolator"
        // const-string: "pathInterpolator"
        // const-string: "Unknown interpolator name: "
        // type-ref: android.view.animation.LinearInterpolator
        // type-ref: android.view.animation.AccelerateInterpolator
        // type-ref: android.view.animation.DecelerateInterpolator
        // type-ref: android.view.animation.AccelerateDecelerateInterpolator
        // type-ref: android.view.animation.CycleInterpolator
        // type-ref: android.view.animation.AnticipateInterpolator
        // type-ref: android.view.animation.OvershootInterpolator
        // type-ref: android.view.animation.AnticipateOvershootInterpolator
        // type-ref: android.view.animation.BounceInterpolator
        // type-ref: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.StringBuilder
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getDepth():int
        // invoke: android.util.Xml.asAttributeSet(org.xmlpull.v1.XmlPullParser):android.util.AttributeSet
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.LinearInterpolator.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.AccelerateInterpolator.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.DecelerateInterpolator.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.AccelerateDecelerateInterpolator.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.CycleInterpolator.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.AnticipateInterpolator.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.OvershootInterpolator.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.AnticipateOvershootInterpolator.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.BounceInterpolator.<init>():void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.vectordrawable.graphics.drawable.PathInterpolatorCompat.<init>(android.content.Context, android.util.AttributeSet, org.xmlpull.v1.XmlPullParser):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.RuntimeException.<init>(java.lang.String):void
    }
    public static loadInterpolator(android.content.Context, int):android.view.animation.Interpolator {
        // registers=6, insnsUnits=141, instructions=69, tries=2
        // const-string: "Can't load animation resource ID #0x"
        // type-ref: androidx.interpolator.view.animation.FastOutLinearInInterpolator
        // type-ref: androidx.interpolator.view.animation.FastOutSlowInInterpolator
        // type-ref: androidx.interpolator.view.animation.LinearOutSlowInInterpolator
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.res.Resources$NotFoundException
        // type-ref: java.lang.StringBuilder
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.animation.AnimationUtils.loadInterpolator(android.content.Context, int):android.view.animation.Interpolator
        // invoke: androidx.interpolator.view.animation.FastOutLinearInInterpolator.<init>():void
        // invoke: androidx.interpolator.view.animation.FastOutSlowInInterpolator.<init>():void
        // invoke: androidx.interpolator.view.animation.LinearOutSlowInInterpolator.<init>():void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getAnimation(int):android.content.res.XmlResourceParser
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.vectordrawable.graphics.drawable.AnimationUtilsCompat.createInterpolatorFromXml(android.content.Context, android.content.res.Resources, android.content.res.Resources$Theme, org.xmlpull.v1.XmlPullParser):android.view.animation.Interpolator
        // invoke: android.content.res.XmlResourceParser.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
        // invoke: android.content.res.Resources$NotFoundException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.content.res.Resources$NotFoundException.<init>(java.lang.String):void
        // invoke: android.content.res.Resources$NotFoundException.initCause(java.lang.Throwable):java.lang.Throwable
        // invoke: android.content.res.XmlResourceParser.close():void
    }
}
