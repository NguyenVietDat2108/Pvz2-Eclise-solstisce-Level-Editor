package androidx.appcompat.app;
// SourceFile: WindowDecorActionBar.java from classes.dex
public class WindowDecorActionBar$TabImpl extends androidx.appcompat.app.ActionBar$Tab {
    private androidx.appcompat.app.ActionBar$TabListener mCallback;
    private java.lang.CharSequence mContentDesc;
    private android.view.View mCustomView;
    private android.graphics.drawable.Drawable mIcon;
    private int mPosition;
    private java.lang.Object mTag;
    private java.lang.CharSequence mText;
    final androidx.appcompat.app.WindowDecorActionBar this$0;

    public <init>(androidx.appcompat.app.WindowDecorActionBar):void {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // invoke: androidx.appcompat.app.ActionBar$Tab.<init>():void
    }
    public getCallback():androidx.appcompat.app.ActionBar$TabListener {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mCallback:androidx.appcompat.app.ActionBar$TabListener
    }
    public getContentDescription():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mContentDesc:java.lang.CharSequence
    }
    public getCustomView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mCustomView:android.view.View
    }
    public getIcon():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mIcon:android.graphics.drawable.Drawable
    }
    public getPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
    }
    public getTag():java.lang.Object {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mTag:java.lang.Object
    }
    public getText():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mText:java.lang.CharSequence
    }
    public select():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // invoke: androidx.appcompat.app.WindowDecorActionBar.selectTab(androidx.appcompat.app.ActionBar$Tab):void
    }
    public setContentDescription(int):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setContentDescription(java.lang.CharSequence):androidx.appcompat.app.ActionBar$Tab
    }
    public setContentDescription(java.lang.CharSequence):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mContentDesc:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.updateTab(int):void
    }
    public setCustomView(int):androidx.appcompat.app.ActionBar$Tab {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // invoke: androidx.appcompat.app.WindowDecorActionBar.getThemedContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setCustomView(android.view.View):androidx.appcompat.app.ActionBar$Tab
    }
    public setCustomView(android.view.View):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mCustomView:android.view.View
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.updateTab(int):void
    }
    public setIcon(int):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.ActionBar$Tab
    }
    public setIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.updateTab(int):void
    }
    public setPosition(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
    }
    public setTabListener(androidx.appcompat.app.ActionBar$TabListener):androidx.appcompat.app.ActionBar$Tab {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mCallback:androidx.appcompat.app.ActionBar$TabListener
    }
    public setTag(java.lang.Object):androidx.appcompat.app.ActionBar$Tab {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mTag:java.lang.Object
    }
    public setText(int):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mContext:android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.app.WindowDecorActionBar$TabImpl.setText(java.lang.CharSequence):androidx.appcompat.app.ActionBar$Tab
    }
    public setText(java.lang.CharSequence):androidx.appcompat.app.ActionBar$Tab {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->this$0:androidx.appcompat.app.WindowDecorActionBar
        // field-ref: androidx.appcompat.app.WindowDecorActionBar->mTabScrollView:androidx.appcompat.widget.ScrollingTabContainerView
        // field-ref: androidx.appcompat.app.WindowDecorActionBar$TabImpl->mPosition:int
        // invoke: androidx.appcompat.widget.ScrollingTabContainerView.updateTab(int):void
    }
}
