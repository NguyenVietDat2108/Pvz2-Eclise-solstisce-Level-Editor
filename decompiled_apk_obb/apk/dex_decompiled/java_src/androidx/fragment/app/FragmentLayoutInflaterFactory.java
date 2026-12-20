package androidx.fragment.app;
// SourceFile: FragmentLayoutInflaterFactory.java from classes.dex
class FragmentLayoutInflaterFactory implements android.view.LayoutInflater$Factory2 {
    private static final java.lang.String TAG;
    final androidx.fragment.app.FragmentManager mFragmentManager;

    <init>(androidx.fragment.app.FragmentManager):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.Object.<init>():void
    }
    public onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=13, insnsUnits=476, instructions=225, tries=0
        // const-string: "fragment"
        // const-string: "class"
        // const-string: ": Must specify unique android:id, android:tag, or have a parent with an id for "
        // const-string: "Fragment "
        // const-string: "FragmentManager"
        // const-string: " has been inflated via the <fragment> tag: id=0x"
        // const-string: "Retained Fragment "
        // const-string: " has been re-attached via the <fragment> tag: id=0x"
        // const-string: " did not create a view."
        // const-string: ": Duplicate id 0x"
        // const-string: ", tag "
        // const-string: ", or parent id 0x"
        // const-string: " with another fragment for "
        // type-ref: androidx.fragment.app.FragmentContainerView
        // type-ref: androidx.fragment.app.FragmentContainerView
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.fragment.app.FragmentLayoutInflaterFactory$1
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.R$styleable->Fragment:int[]
        // field-ref: androidx.fragment.R$styleable->Fragment_android_name:int
        // field-ref: androidx.fragment.R$styleable->Fragment_android_id:int
        // field-ref: androidx.fragment.R$styleable->Fragment_android_tag:int
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFromLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.Fragment->mInLayout:boolean
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mHost:androidx.fragment.app.FragmentHostCallback
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mSavedFragmentState:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentLayoutInflaterFactory->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // field-ref: androidx.fragment.app.Fragment->mView:android.view.View
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentContainerView.<init>(android.content.Context, android.util.AttributeSet, androidx.fragment.app.FragmentManager):void
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.util.AttributeSet.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getString(int):java.lang.String
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentFactory.isFragmentClass(java.lang.ClassLoader, java.lang.String):boolean
        // invoke: android.view.View.getId():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.util.AttributeSet.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.findFragmentById(int):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.findFragmentById(int):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentFactory.instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.Fragment.onInflate(android.content.Context, android.util.AttributeSet, android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.addFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: androidx.fragment.app.Fragment.onInflate(android.content.Context, android.util.AttributeSet, android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.createOrGetFragmentStateManager(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onFragmentTagUsage(androidx.fragment.app.Fragment, android.view.ViewGroup):void
        // invoke: androidx.fragment.app.FragmentStateManager.moveToExpectedState():void
        // invoke: androidx.fragment.app.FragmentStateManager.ensureInflatedView():void
        // invoke: android.view.View.setId(int):void
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: android.view.View.setTag(java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentLayoutInflaterFactory$1.<init>(androidx.fragment.app.FragmentLayoutInflaterFactory, androidx.fragment.app.FragmentStateManager):void
        // invoke: android.view.View.addOnAttachStateChangeListener(android.view.View$OnAttachStateChangeListener):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.util.AttributeSet.getPositionDescription():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public onCreateView(java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentLayoutInflaterFactory.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View
    }
}
