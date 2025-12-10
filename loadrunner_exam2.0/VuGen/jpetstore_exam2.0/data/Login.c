Login()
{

	web_set_sockets_option("SSL_VERSION", "AUTO");

	web_add_auto_header("Accept-Language", 
		"en-GB,en;q=0.9");

	web_url("petstore.octoperf.com", 
		"URL=http://petstore.octoperf.com/", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=", 
		"Snapshot=t10.inf", 
		"Mode=HTML", 
		LAST);

	web_url("Enter the Store", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/", 
		"Snapshot=t11.inf", 
		"Mode=HTML", 
		LAST);

	lr_think_time(6);

	lr_start_transaction("signin");

	web_url("Sign In", 
		"URL=https://petstore.octoperf.com/actions/Account.action;jsessionid=FED4FD200C2C27377DE7FDDA4CB4900A?signonForm=", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t12.inf", 
		"Mode=HTML", 
		LAST);

	web_submit_data("Account.action", 
		"Action=https://petstore.octoperf.com/actions/Account.action", 
		"Method=POST", 
		"TargetFrame=", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Account.action;jsessionid=FED4FD200C2C27377DE7FDDA4CB4900A?signonForm=", 
		"Snapshot=t13.inf", 
		"Mode=HTML", 
		ITEMDATA, 
		"Name=username", "Value=niv", ENDITEM, 
		"Name=password", "Value=password", ENDITEM, 
		"Name=signon", "Value=Login", ENDITEM, 
		"Name=_sourcePage", "Value=Y00RdUCMo8lGgqf5DKjSaTivYIDYfWmk4joGTzS4TUSXlR6VYyr958eZxLBWiDcoznTFydTQg3tF8AkmoySTaJeHgKRYV4M6E_WUVecooi0=", ENDITEM, 
		"Name=__fp", "Value=oF7FJQeZYJmY4wZzA-PdQfzRcM0t0nPx7NmHtvXeFAnuUghawEPjmdek59blNTva", ENDITEM, 
		LAST);

	lr_end_transaction("signin",LR_AUTO);

	lr_think_time(7);

	web_url("sm_fish.gif", 
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH", 
		"TargetFrame=", 
		"Resource=0", 
		"RecContentType=text/html", 
		"Referer=https://petstore.octoperf.com/actions/Catalog.action", 
		"Snapshot=t14.inf", 
		"Mode=HTML", 
		LAST);

	return 0;
}
