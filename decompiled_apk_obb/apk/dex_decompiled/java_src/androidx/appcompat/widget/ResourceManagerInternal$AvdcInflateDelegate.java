package androidx.appcompat.widget;
// SourceFile: ResourceManagerInternal.java from classes.dex
class ResourceManagerInternal$AvdcInflateDelegate implements androidx.appcompat.widget.ResourceManagerInternal$InflateDelegate {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public createFromXmlInner(android.content.Context, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=19, instructions=11, tries=1
        // const-string: "AvdcInflateDelegate"
        // const-string: "Exception while inflating <animated-vector>"
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat.createFromXmlInner(android.content.Context, android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):androidx.vectordrawable.graphics.drawable.AnimatedVectorDrawableCompat
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
}
