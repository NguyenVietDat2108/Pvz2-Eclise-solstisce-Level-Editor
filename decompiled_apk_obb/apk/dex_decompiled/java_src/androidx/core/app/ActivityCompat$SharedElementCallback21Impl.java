package androidx.core.app;
// SourceFile: ActivityCompat.java from classes.dex
class ActivityCompat$SharedElementCallback21Impl extends android.app.SharedElementCallback {
    private final androidx.core.app.SharedElementCallback mCallback;

    <init>(androidx.core.app.SharedElementCallback):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: android.app.SharedElementCallback.<init>():void
    }
    public onCaptureSharedElementSnapshot(android.view.View, android.graphics.Matrix, android.graphics.RectF):android.os.Parcelable {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.SharedElementCallback.onCaptureSharedElementSnapshot(android.view.View, android.graphics.Matrix, android.graphics.RectF):android.os.Parcelable
    }
    public onCreateSnapshotView(android.content.Context, android.os.Parcelable):android.view.View {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.SharedElementCallback.onCreateSnapshotView(android.content.Context, android.os.Parcelable):android.view.View
    }
    public onMapSharedElements(java.util.List, java.util.Map):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.SharedElementCallback.onMapSharedElements(java.util.List, java.util.Map):void
    }
    public onRejectSharedElements(java.util.List):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.SharedElementCallback.onRejectSharedElements(java.util.List):void
    }
    public onSharedElementEnd(java.util.List, java.util.List, java.util.List):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.SharedElementCallback.onSharedElementEnd(java.util.List, java.util.List, java.util.List):void
    }
    public onSharedElementStart(java.util.List, java.util.List, java.util.List):void {
        // registers=5, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.SharedElementCallback.onSharedElementStart(java.util.List, java.util.List, java.util.List):void
    }
    public onSharedElementsArrived(java.util.List, java.util.List, android.app.SharedElementCallback$OnSharedElementsReadyListener):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl$1
        // field-ref: androidx.core.app.ActivityCompat$SharedElementCallback21Impl->mCallback:androidx.core.app.SharedElementCallback
        // invoke: androidx.core.app.ActivityCompat$SharedElementCallback21Impl$1.<init>(androidx.core.app.ActivityCompat$SharedElementCallback21Impl, android.app.SharedElementCallback$OnSharedElementsReadyListener):void
        // invoke: androidx.core.app.SharedElementCallback.onSharedElementsArrived(java.util.List, java.util.List, androidx.core.app.SharedElementCallback$OnSharedElementsReadyListener):void
    }
}
